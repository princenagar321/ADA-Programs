import matplotlib.pyplot as plt

sizes = [2, 4, 8, 16, 32, 64]

iterative_times = [0.000000,0.000000,0.000000,0.010000,0.084000 ,0.558000]
recursive_times = [ 0.000000,0.021000,0.130000, 0.972000,7.513000,59.957000]
strassen_times  = [0.000000,0.010000,  0.135000, 0.981000,6.920000,48.253000 ]

if not (len(sizes) == len(iterative_times) == len(recursive_times) == len(strassen_times)):
    raise ValueError("All data lists must be of the same length!")

plt.figure(figsize=(10, 6))

plt.plot(sizes, iterative_times, marker='o', label="Iterative", linewidth=2)
plt.plot(sizes, recursive_times, marker='s', label="Recursive", linewidth=2)
plt.plot(sizes, strassen_times, marker='^', label="Strassen", linewidth=2)

plt.title("Matrix Multiplication Performance", fontsize=16)
plt.xlabel("Matrix Size (n x n)", fontsize=14)
plt.ylabel("Execution Time (seconds)", fontsize=14)

plt.grid(True, linestyle='--', alpha=0.7)
plt.legend()

plt.xticks(sizes)

plt.tight_layout()
plt.show()
