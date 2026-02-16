#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
    int i, j=0, k=0, Pa[100001], Pb[100001];
    long long a=0, b=0;
    char str[100001];

    scanf("%s", str);
    int n = strlen(str);
    
    // Count positions
    for (i=0; i<n; i++)
    {
        if (str[i] == 'a') {Pa[j] = i; j++;}
        else {Pb[k] = i; k++;}
    }

    // For grouping all a's together
    if(j > 0) {
        // The a's should occupy consecutive positions starting from some index
        // The optimal is to place them so that the median a doesn't move
        int optimal_start = Pa[j/2] - j/2;
        
        for (i=0; i<j; i++) {
            int target_pos = optimal_start + i;
            a += abs(Pa[i] - target_pos);
        }
    }
    
    // For grouping all b's together
    if(k > 0) {
        int optimal_start = Pb[k/2] - k/2;
        
        for (i=0; i<k; i++) {
            int target_pos = optimal_start + i;
            b += abs(Pb[i] - target_pos);
        }
    }

    if(j == 0 || k == 0) {
        printf("0\n");
        return 0;
    }
    
    printf("%lld\n", (a < b) ? a : b);
    return 0;
}
