#include <stdio.h>
#include <stdlib.h>

#define MIN_DIGIT 1
#define MAX_DIGIT 9
#define MAX_COUNT 1000  // realistic limit

int main()
{
    int n, i;
    
    // Input validation for n
    if(scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input size\n");
        return 1;
    }
    
    int arr[n], count[MAX_DIGIT+1] = {0};  // indices 1-9
    
    for (i=0; i<n; i++)
    {
        if(scanf("%d", &arr[i]) != 1) {
            printf("Invalid input\n");
            return 1;
        }
        
        // Validate array elements
        if(arr[i] < MIN_DIGIT || arr[i] > MAX_DIGIT) {
            printf("Numbers must be between %d and %d\n", MIN_DIGIT, MAX_DIGIT);
            return 1;
        }
        
        count[arr[i]]++;
    }

    // Find min and max frequency
    int max = 0, min = MAX_COUNT;
    for (i = MIN_DIGIT; i <= MAX_DIGIT; i++)
    {
        if (count[i] == 0) continue;
        if (count[i] < min) min = count[i];
        if (count[i] > max) max = count[i];
    }

    // Find optimal threshold
    int sum, maxsize = 0, out, j;
    for (i = min; i <= max; i++)
    {
        sum = 0;
        for (j = MIN_DIGIT; j <= MAX_DIGIT; j++)
        {
            if (count[j] == 0) continue;
            if (count[j] >= i) sum += i;
        }
        if (sum > maxsize) {
            maxsize = sum; 
            out = i;
        }
    }

    // Output
    for (i = MIN_DIGIT; i <= MAX_DIGIT; i++)
    {
        if (count[i] >= out) 
        
            for (j = 0; j < out; j++)
                printf("%d ", i);
        }
    }

    

