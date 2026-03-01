#include <stdio.h>
int sum(int n)
{
    if (n == 1)
        return 1;
    else
        return n + sum(n - 1);
}
int main()
{
    int n;
    printf("Enter a positive number: ");
    scanf("%d", &n);
    if (n < 1)
    {
        printf("Enter a number greater than 0.\n");
        return 0;
    }
    printf("Sum of natural numbers up to %d is: %d\n", n, sum(n));
    return 0;
}
