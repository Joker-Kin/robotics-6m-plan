import numpy as np
import matplotlib.pyplot as plt


def rot2d(angle_deg: float) -> np.ndarray:
    """返回逆时针旋转 angle_deg 度的 2x2 旋转矩阵"""
    theta = np.deg2rad(angle_deg)
    # TODO 1: 按上面公式补全 2x2 旋转矩阵 R
    R = np.array([
        [np.cos(theta), -np.sin(theta)],
        [np.sin(theta), np.cos(theta)],
    ])
    return R


def analyze_vectors(u: np.ndarray, v: np.ndarray) -> None:
    """计算并打印两个 2D 向量的点积、夹角（度）和 2D 叉积"""
    # TODO 2: 计算点积 dot_val 和夹角 angle_deg（提示：cosθ = dot / (|u|*|v|)，用 np.arccos 和 np.rad2deg）
    dot_val = 0.0
    dot_val = np.dot(u, v)

    angle_deg = 0.0
    angle_deg = np.rad2deg(np.arccos(dot_val / (np.linalg.norm(u) * np.linalg.norm(v))))
    # TODO 3: 计算 2D 叉积（u_x * v_y - u_y * v_x）
    cross_val = 0.0
    cross_val = u[0] * v[1] - u[1] * v[0]

    print(f"u = {u}, v = {v}")
    print(f"点积 u·v = {dot_val:.4f}")
    print(f"夹角 θ   = {angle_deg:.2f}°")
    print(f"2D 叉积  = {cross_val:.4f}")


def main():
    u = np.array([2.0, 1.0])
    v = np.array([-1.0, 2.0])
    analyze_vectors(u, v)

    # 验证旋转矩阵性质（以 37 度为例）
    R37 = rot2d(37.0)
    print("\n--- 旋转矩阵 R(37°) 性质检验 ---")
    print("det(R) =", np.linalg.det(R37))
    print("R^T @ R =\n", np.round(R37.T @ R37, 6))

    # 可视化：将向量 u 分别旋转 0°, 45°, 90°, 135°, 180°
    angles = [0, 45, 90, 135, 180]
    colors = ["black", "tab:blue", "tab:green", "tab:orange", "tab:red"]

    plt.figure(figsize=(6, 6))
    for ang, col in zip(angles, colors):
        u_rot = rot2d(ang) @ u
        plt.quiver(0, 0, u_rot[0], u_rot[1], angles="xy", scale_units="xy", scale=1, color=col, label=f"{ang}°")

    plt.xlim(-3, 3)
    plt.ylim(-3, 3)
    plt.axhline(0, color="gray", linewidth=0.8)
    plt.axvline(0, color="gray", linewidth=0.8)
    plt.grid(True, linestyle="--", alpha=0.5)
    plt.gca().set_aspect("equal", adjustable="box")
    plt.legend()
    plt.title("2D Rotation Matrix Visualization")
    plt.savefig("week01/w01_rotation.png", dpi=150)
    print("\n图片已保存至 week01/w01_rotation.png")


if __name__ == "__main__":
    main()