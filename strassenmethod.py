import matplotlib.pyplot as plt
size_n = [2, 4, 8, 16, 32, 64]
time_sec = [ 0.002000,0.031000,0.199000,1.572000,10.089000,70.830000  ]
plt.figure(figsize=(10, 6))
plt.plot(size_n, time_sec, marker='o', linestyle='-', color='r')
plt.xlabel('Size (n)')
plt.ylabel('Time (sec)')
plt.title('Time vs. Size')
plt.grid(True)
plt.xscale('log')
plt.yscale('log')
plt.show()