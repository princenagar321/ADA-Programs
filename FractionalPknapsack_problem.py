import time
import matplotlib.pyplot as plt
import random

def fractional_knapsack(values, weights, W):
    n = len(values)
    ratio = [(values[i]/weights[i], values[i], weights[i]) for i in range(n)]
    ratio.sort(reverse=True)

    total_value = 0
    remaining = W

    for r, v, w in ratio:
        if w <= remaining:
            total_value += v
            remaining -= w
        else:
            total_value += r * remaining
            break
    return total_value

sizes = [100, 200, 400, 800, 1600, 3200]
times = []
space = []

for n in sizes:
    values = [random.randint(1, 100) for _ in range(n)]
    weights = [random.randint(1, 50) for _ in range(n)]
    W = n * 10

    start = time.time()
    fractional_knapsack(values, weights, W)
    end = time.time()

    times.append(end - start)
    space.append(n) 

plt.figure(figsize=(10,5))

plt.subplot(1,2,1)
plt.plot(sizes, times, marker='o')
plt.xlabel("Number of items (n)")
plt.ylabel("Time (seconds)")
plt.title("Time Complexity of Fractional Knapsack")

plt.subplot(1,2,2)
plt.plot(sizes, space, marker='s', color='orange')
plt.xlabel("Number of items (n)")
plt.ylabel("Space used (units)")
plt.title("Space Complexity of Fractional Knapsack")

plt.tight_layout()
plt.show()
