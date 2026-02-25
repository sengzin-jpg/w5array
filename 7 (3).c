#include <stdio.h>

int main(void)
{
    int n, x;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter value x: ");
    scanf("%d", &x);

    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == x)
            count++;
    }

    printf("Occurrences = %d\n", count);

    return 0;
}
