import numpy as np
import matplotlib.pyplot as plt
from PIL import Image

def load_image(filepath):
    # Open the image file from the specified path using PIL (Python Imaging Library).
    # .convert('RGB') guarantees that the image has exactly 3 channels (Red, Green, Blue),
    # stripping away any transparency (Alpha) channel or converting grayscale if necessary.
    img = Image.open(filepath).convert('RGB')
    
    # Convert the PIL image into a NumPy ndarray with floating-point precision (float64).
    # Floating-point values are essential so that intermediate linear algebra multiplications
    # and division operations do not truncate or wrap around like standard 8-bit integers (uint8).
    return np.array(img, dtype=np.float64)

def apply_color_matrix(image_array, matrix):
    # Extract the dimensions of the input image array:
    # 'h' is the image height (rows), 'w' is image width (columns), and 'c' is color channels (3 for RGB).
    h, w, c = image_array.shape
    
    # Mathematical Representation:
    # A standard image is a 3D tensor of shape (H, W, 3).
    # Reshaping it using .reshape(-1, 3) collapses the spatial dimensions into a single list
    # of pixels, yielding a 2D matrix of shape (N, 3), where N = H * W.
    # Each row in this matrix represents an individual pixel vector: [R, G, B].
    flat_pixels = image_array.reshape(-1, 3)
    
    # Matrix Multiplication / Linear Transformation:
    # In standard linear algebra notation, a column vector v is transformed as: v_new = M * v.
    # Because NumPy stores data row-by-row (row vectors), applying the transformation to all
    # rows simultaneously is written as: C_new = C * M^T.
    # The '@' operator denotes matrix multiplication: (N, 3) @ (3, 3) -> (N, 3).
    transformed = flat_pixels @ matrix.T
    
    # Reshape the 2D transformed pixel matrix back into the original 3D spatial shape (H, W, 3)
    # so it can be rendered and visualized as a proper 2D picture.
    return transformed.reshape(h, w, 3)

def invert_filter(filtered_image, original_matrix):
    # In linear algebra, a matrix M has an inverse M^(-1) if and only if its determinant is non-zero (det(M) != 0).
    # We first calculate the determinant to verify that the transformation did not collapse dimensions.
    det = np.linalg.det(original_matrix)
    
    # If the determinant is practically zero, the matrix is singular (non-invertible).
    # Information has been permanently lost (e.g., projection onto a line or plane), making recovery impossible.
    if np.isclose(det, 0.0):
        raise ValueError("Matrix is singular (determinant = 0); mathematically irreversible.")
    
    # Compute the inverse matrix M^(-1) using NumPy's linear algebra module.
    # The inverse satisfies the condition: M * M^(-1) = I (Identity Matrix).
    inv_matrix = np.linalg.inv(original_matrix)
    
    # Undo the color transformation by multiplying the filtered pixel values by the inverse matrix:
    # C_original = C_filtered * (M^(-1))^T
    return apply_color_matrix(filtered_image, inv_matrix)

def clamp_and_display(img_array):
    # Mathematical operations often produce values outside the standard RGB range:
    # values can drop below 0 (negative) or exceed 255.
    # np.clip forces all elements to strictly lie within the interval [0.0, 255.0].
    clamped = np.clip(img_array, 0, 255)
    
    # Convert data type to unsigned 8-bit integers (uint8), which is the standard format
    # required by computer displays and image viewing libraries (0 to 255 integers).
    return clamped.astype(np.uint8)


# ==========================================
# Transformation Matrices Definition
# ==========================================

# 1. Warm Sepia Matrix:
# A widely used standard linear combination matrix that produces an antique brown tone.
# Each new channel is a weighted sum of the original Red, Green, and Blue values:
# R_new = 0.393*R + 0.769*G + 0.189*B
# G_new = 0.349*R + 0.686*G + 0.168*B
# B_new = 0