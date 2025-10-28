import matplotlib.pyplot as plt

n_values = [1000, 5000, 10000, 20000, 50000]

time_values = [0.000015, 0.000080, 0.000160, 0.000330, 0.000810]


plt.plot(n_values, time_values, marker='o', linestyle='-', color='b', label="Linear Search")

plt.xlabel("Number of Elements (n)")
plt.ylabel("Time Taken (seconds)")
plt.title("Linear Search: Time Taken vs Number of Elements")
plt.legend()
plt.grid(True)

plt.show()