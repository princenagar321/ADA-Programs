import matplotlib.pyplot as plt
size_n = [2, 4, 8, 16, 32, 64]
time_sec = [0.000003,0.000029,0.000233,0.001524,0.011176,0.087444]
plt.figure(figsize=(10, 6))
plt.plot(size_n, time_sec, marker='o', linestyle='-', color='b')
plt.title('Recursive Matrix Multiplication Performance')
plt.xlabel('Size (n)')
plt.ylabel('Time (sec)')
plt.xscale('log', base=2)
plt.yscale('log')
plt.grid(True, which="both", ls="--")
plt.show()