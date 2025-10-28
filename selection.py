import matplotlib.pyplot as plt
n_values = [100, 500, 1000, 5000, 10000]
time_values = [0.000010,0.000080,0.000460,0.009680,0.038510] # in seconds
plt.plot(n_values, time_values, marker='o')
plt.title("Selection Sort : Time vs Number of Elements")
plt.xlabel("Number of Elements (n)")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.show()