import time
import matplotlib.pyplot as plt
import random

def knapsack_bottomup(values, weights, W):
    n = len(values)
    dp = [[0]*(W+1) for _ in range(n+1)]
    for i in range(1, n+1):
        for w in range(1, W+1):
            if weights[i-1] <= w:
                dp[i][w] = max(values[i-1] + dp[i-1][w-weights[i-1]], dp[i-1][w])
            else:
                dp[i][w] = dp[i-1][w]
    return dp[n][W]

sizes = [10, 20, 30, 40, 50]
time_bottom = []
space = []

for n in sizes:
    values = [random.randint(1, 100) for _ in range(n)]
    weights = [random.randint(1, 20) for _ in range(n)]
    W = n * 5
    
    start = time.time()
    knapsack_bottomup(values, weights, W)
    end = time.time()
    time_bottom.append(end - start)
    
    space.append(n * W) 

plt.figure(figsize=(12,5))

plt.subplot(1,2,1)
plt.plot(sizes, time_bottom, marker='o', label="Bottom-Up DP")
plt.xlabel("Number of Items (n)")
plt.ylabel("Time (seconds)")
plt.title("Time Complexity of 0/1 Knapsack")
plt.legend()

plt.subplot(1,2,2)
plt.plot(sizes, space, marker='^', color='orange')
plt.xlabel("Number of Items (n)")
plt.ylabel("Space Used (units ~ n*W)")
plt.title("Space Complexity of 0/1 Knapsack")

plt.tight_layout()
plt.show()
