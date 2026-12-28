import numpy as np
import matplotlib.pyplot as plt
from PIL import Image

def load_image(filepath):
    # Load image and ensure standard RGB mode
    img = Image.open(filepath).convert('RGB')
    return np.array(img, dtype=np.float64)

def apply_color_matrix(image_array, matrix):
    # Shape is (Height, Width, 3)
    h, w, c = image_array.shape
    
    # Flatten the image into a 2D array of pixels: (N, 3)
    # This allows us to multiply all pixel RGB vectors simultaneously
    flat_pixels = image_array.reshape(-1, 3)
    
    # Linear Transformation:
    # C_new = C * M^T is mathematically identical to M * [R, G, B]^T for each pixel
    transformed = flat_pixels @ matrix.T
    
    # Reshape back to the original image dimensions
    return transformed.reshape(h, w, 3)

def invert_filter(filtered_image, original_matrix):
    # Check if the matrix is invertible before computing
    det = np.linalg.det(original_matrix)
    if np.isclose(det, 0.0):
        raise ValueError("Matrix is singular (determinant = 0); mathematically irreversible.")
    
    # Calculate the linear algebra inverse: M^(-1)
    inv_matrix = np.linalg.inv(original_matrix)
    
    # Undo transformation: C_orig = C_filtered * (M^(-1))^T
    return apply_color_matrix(filtered_image, inv_matrix)

def clamp_and_display(img_array):
    # RGB color values must strictly remain within valid display limits [0, 255]
    return np.clip(img_array, 0, 255).astype(np.uint8)


# --- Transformation Matrices ---

# 1. Warm Sepia Filter (linear blend of RGB channels)
sepia_matrix = np.array([
    [0.393, 0.769, 0.189],
    [0.349, 0.686, 0.168],
    [0.272, 0.534, 0.131]
])

# 2. Reversible Custom Tint (Invertible matrix where det != 0)
# Here we scale channels and introduce small cross-channel blending
tint_matrix = np.array([
    [1.2, 0.1, 0.0],
    [0.0, 0.9, 0.1],
    [0.1, 0.0, 0.8]
])


# --- Main Demonstration Pipeline ---
if __name__ == "__main__":
    # Path to your test image (replace with any local image file)
    image_path = "sample.jpg"
    
    try:
        orig = load_image(image_path)
    except FileNotFoundError:
        # Fallback dummy 200x200 gradient image if file is missing
        print("Sample image not found. Generating a color gradient for demo...")
        x = np.linspace(50, 200, 200)
        y = np.linspace(50, 200, 200)
        xx, yy = np.meshgrid(x, y)
        orig = np.stack([xx, yy, np.full_like(xx, 150)], axis=-1)

    # 1. Apply Reversible Tint Transformation
    filtered_raw = apply_color_matrix(orig, tint_matrix)
    
    # 2. Invert Transformation to recover original pixel values
    recovered_raw = invert_filter(filtered_raw, tint_matrix)
    
    # 3. Apply Sepia (illustrates general filtering)
    sepia_raw = apply_color_matrix(orig, sepia_matrix)

    # Convert to valid uint8 display format
    disp_orig = clamp_and_display(orig)
    disp_filtered = clamp_and_display(filtered_raw)
    disp_recovered = clamp_and_display(recovered_raw)
    disp_sepia = clamp_and_display(sepia_raw)

    # Calculate mean absolute error to prove mathematical inversion accuracy
    reconstruction_error = np.mean(np.abs(orig - recovered_raw))
    print(f"Determinant of Tint Matrix: {np.linalg.det(tint_matrix):.4f}")
    print(f"Mean Reconstruction Error: {reconstruction_error:.6e} (effectively zero)")

    # Plot results
    fig, axes = plt.subplots(1, 4, figsize=(16, 4))
    
    axes[0].imshow(disp_orig)
    axes[0].set_title("Original")
    axes[0].axis("off")

    axes[1].imshow(disp_sepia)
    axes[1].set_title("Sepia Filter")
    axes[1].axis("off")

    axes[2].imshow(disp_filtered)
    axes[2].set_title("Tint Filter (M)")
    axes[2].axis("off")

    axes[3].imshow(disp_recovered)
    axes[3].set_title("Inverted Recovery (M⁻¹)")
    axes[3].axis("off")

    plt.tight_layout()
    plt.show()