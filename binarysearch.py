import matplotlib.pyplot as plt

# Example data (replace with your actual results from C program)
n_values = [1000, 5000, 10000, 20000, 50000, 100000]
time_values = [0.000010, 0.000020, 0.000030, 0.000045, 0.000060, 0.000080]

# Plot
plt.figure(figsize=(8,6))
plt.plot(n_values, time_values, marker='o', linestyle='-', color='b')

# Labels and title
plt.xlabel("Array Size (n)")
plt.ylabel("Time Taken (seconds)")
plt.title("Binary Search: Time Taken vs Array Size")
plt.grid(True)

# Show graph
plt.show()