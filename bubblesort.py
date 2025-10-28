import matplotlib.pyplot as plt
n_values = [100, 500, 1000, 5000, 10000]
time_values = [0.000020,0.000640,0.001040,0.022700,0.094140]
plt.plot(n_values, time_values, marker='o')
plt.title("Bubble Sort : Time vs Number of Elements")
plt.xlabel("Number of Elements (n)")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.show()