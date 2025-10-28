import matplotlib.pyplot as plt

n_values = [100, 500, 1000, 5000, 10000]
time_values = [0.000004, 0.000022, 0.000028, 0.000352, 0.000753]

plt.figure(figsize=(8, 6))
plt.plot(n_values, time_values, marker='o', linestyle='-', color='blue')

plt.title("Quick Sort : Time vs Number of Elements", fontsize=14)
plt.xlabel("Number of Elements (n)", fontsize=12)
plt.ylabel("Time Taken (seconds)", fontsize=12)
plt.grid(True)
plt.tight_layout()
plt.show()