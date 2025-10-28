#include <stdio.h>
#include <time.h>

#define MAX 1000

int dp[MAX];

int fib(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    if (dp[n] != -1)
        return dp[n];

    dp[n] = fib(n - 1) + fib(n - 2);
    return dp[n];
}

int main()
{
    int n;
    clock_t start, end;
    double cpu_time_used;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n < 0 || n >= MAX)
    {
        printf("Please enter a value between 0 and %d.\n", MAX - 1);
        return 0;
    }

    for (int i = 0; i <= n; i++)
    {
        dp[i] = -1;
    }

    start = clock();

    printf("Fibonacci Series up to %d terms:\n", n);
    for (int i = 0; i <= n; i++)
    {
        printf("%d ", fib(i));
    }

    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\nExecution Time: %.6f seconds\n", cpu_time_used);

    return 0;
}