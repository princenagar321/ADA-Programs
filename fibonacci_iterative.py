import matplotlib.pyplot as plt
n_values=[5,10,15,20]
time_values=[0.002000,0.001000,0.002000,0.003000] # in seconds
plt.plot(n_values,time_values,marker='o')
plt.title("Fibonacci Series:Time vs No. of elements")
plt.xlabel("No. of elements (n)")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.show()
