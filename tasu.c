#include<stdio.h>

int main() {
    int n, arr[100];
    
    printf("Enter the number: ");
    scanf("%d", &n);

    // Create array [1, 2, 3, ..., n]
    for(int i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    int found = 0;
    int part1_index = -1, part2_index = -1;

    // Try all possible split points
    for(int i = 1; i < n - 1 && !found; i++) {
        for(int j = i + 1; j < n && !found; j++) {
            int sum1 = 0, sum2 = 0, sum3 = 0;
            
            // Calculate sum of part 1
            for(int k = 0; k < i; k++)
                sum1 += arr[k];
            
            // Calculate sum of part 2  
            for(int k = i; k < j; k++)
                sum2 += arr[k];
            
            // Calculate sum of part 3
            for(int k = j; k < n; k++)
                sum3 += arr[k];
            
            // Check if all three parts have same remainder when divided by 3
            if((sum1 % 3) == (sum2 % 3) && (sum2 % 3) == (sum3 % 3)) {
                part1_index = i;
                part2_index = j;
                found = 1;
            }
        }
    }

    if(found) {
        printf("Possible\n");
        printf("It can be divided after %d and after %d.\n", arr[part1_index - 1], arr[part2_index - 1]);
        
        // Print partitions
        printf("Part 1: ");
        for(int i = 0; i < part1_index; i++) 
            printf("%d ", arr[i]);
        
        printf("\nPart 2: ");
        for(int i = part1_index; i < part2_index; i++) 
            printf("%d ", arr[i]);
        
        printf("\nPart 3: ");
        for(int i = part2_index; i < n; i++) 
            printf("%d ", arr[i]);
        printf("\n");
        
        // Show remainders
        int sum1 = 0, sum2 = 0, sum3 = 0;
        for(int i = 0; i < part1_index; i++) sum1 += arr[i];
        for(int i = part1_index; i < part2_index; i++) sum2 += arr[i];
        for(int i = part2_index; i < n; i++) sum3 += arr[i];
        printf("Remainders: %d %% 3 = %d, %d %% 3 = %d, %d %% 3 = %d\n", 
               sum1, sum1%3, sum2, sum2%3, sum3, sum3%3);
    } else {
        printf("Not possible.\n");
    }

    return 0;
}


