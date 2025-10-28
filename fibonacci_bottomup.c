#include <stdio.h>
#include <time.h>
int main()
{
    int n;
    clock_t start, end;
    double cpu_time_used;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid input! n must be non-negative.\n");
        return 0;
    }

    int dp[n + 1];

    start = clock();

    dp[0] = 0;
    if (n >= 1)
        dp[1] = 1;

    for (int i = 2; i <= n; i++)
    {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    printf("Fibonacci Series up to %d terms:\n", n);
    for (int i = 0; i <= n; i++)
    {
        printf("%d ", dp[i]);
    }
    printf("\n");
    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("Execution Time: %.6f seconds\n", cpu_time_used);

    return 0;
}
