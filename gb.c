#include <stdio.h>
#include<math.h>
int main()
{

    int n, num1 = 0, num2 = 0;
    printf("Enter the size of the array:");
    scanf("%d", &n);
    printf("Enter the %d elements(Separated by space)", n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }

    int copy[n];
    for (int i = 0; i < n; i++)
    {
        copy[i] = a[i];
    }

    for (int i = n - 1; i > 0; i--)
    {
        if (a[i] != a[i - 1])
        {
            int t = a[i];
            a[i] = a[i - 1];
            a[i - 1] = t;
            break;
        }
    }

    for (int i = 0; i < n; i++)
    {
        int p = (pow(10, n - i - 1) + .5);
        num1 += copy[i] * p;
    }
    for (int i = 0; i < n; i++)
    {
        int p = (pow(10, n - i - 1) + .5);
        num2 += a[i] * p;
    }
    printf("1st minimum number = %d\n", num1);
    printf("2nd minimum number = %d\n", num2);
    printf("Minimum sum = %d", num1 + num2); 
    return 0;
}