import numpy as np
import matplotlib.pyplot as plt
from PIL import Image

def load_image(filepath):
    img = Image.open(filepath).convert('RGB')
    return np.array(img, dtype=np.float64)

def apply_color_matrix(image_array, matrix):
    h, w, c = image_array.shape
    flat_pixels = image_array.reshape(-1, 3)
    transformed = flat_pixels @ matrix.T
    return transformed.reshape(h, w, 3)

def invert_filter(filtered_image, original_matrix):
    det = np.linalg.det(original_matrix)
    if np.isclose(det, 0.0):
        raise ValueError("Matrix is singular (determinant = 0); mathematically irreversible.")
    
    inv_matrix = np.linalg.inv(original_matrix)
    return apply_color_matrix(filtered_image, inv_matrix)

def clamp_and_display(img_array):
    return np.clip(img_array, 0, 255).astype(np.uint8)


sepia_matrix = np.array([
    [0.393, 0.769, 0.189],
    [0.349, 0.686, 0.168],
    [0.272, 0.534, 0.131]
])

tint_matrix = np.array([
    [1.2, 0.1, 0.0],
    [0.0, 0.9, 0.1],
    [0.1, 0.0, 0.8]
])


if __name__ == "__main__":
    image_path = "sample.jpg"
    
    try:
        orig = load_image(image_path)
    except FileNotFoundError:
        print("Sample image not found. Generating a color gradient for demo...")
        x = np.linspace(50, 200, 200)
        y = np.linspace(50, 200, 200)
        xx, yy = np.meshgrid(x, y)
        orig = np.stack([xx, yy, np.full_like(xx, 150)], axis=-1)

    filtered_raw = apply_color_matrix(orig, tint_matrix)
    recovered_raw = invert_filter(filtered_raw, tint_matrix)
    sepia_raw = apply_color_matrix(orig, sepia_matrix)

    disp_orig = clamp_and_display(orig)
    disp_filtered = clamp_and_display(filtered_raw)
    disp_recovered = clamp_and_display(recovered_raw)
    disp_sepia = clamp_and_display(sepia_raw)

    reconstruction_error = np.mean(np.abs(orig - recovered_raw))
    print(f"Determinant of Tint Matrix: {np.linalg.det(tint_matrix):.4f}")
    print(f"Mean Reconstruction Error: {reconstruction_error:.6e} (effectively zero)")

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