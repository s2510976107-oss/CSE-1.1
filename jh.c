#include <stdio.h>
#include <string.h>
#include <limits.h>

int main() {
    char s[100001];
    scanf("%s", s);
    int n = strlen(s);
    
    // Count total a's and b's
    int total_a = 0, total_b = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'a') total_a++;
        else total_b++;
    }
    
    long long min_operations = LONG_LONG_MAX;
    
    // Option 1: Group all 'a's together
    if (total_a > 0) {
        // Find optimal position for 'a' block
        // We'll try all possible starting positions for the 'a' block
        
        // Precompute prefix sums for 'a's
        int prefix_a[100001] = {0};
        prefix_a[0] = (s[0] == 'a');
        for (int i = 1; i < n; i++) {
            prefix_a[i] = prefix_a[i - 1] + (s[i] == 'a');
        }
        
        // For each possible starting position of the 'a' block
        for (int start = 0; start <= n - total_a; start++) {
            int end = start + total_a - 1;
            
            // Count how many 'a's are already in the target region
            int a_in_region;
            if (start == 0) {
                a_in_region = prefix_a[end];
            } else {
                a_in_region = prefix_a[end] - prefix_a[start - 1];
            }
            
            // Number of 'b's that need to be swapped out = total_a - a_in_region
            // This equals the number of operations needed
            long long operations = total_a - a_in_region;
            
            if (operations < min_operations) {
                min_operations = operations;
            }
        }
    }
    
    // Option 2: Group all 'b's together
    if (total_b > 0) {
        // Find optimal position for 'b' block
        
        // Precompute prefix sums for 'b's
        int prefix_b[100001] = {0};
        prefix_b[0] = (s[0] == 'b');
        for (int i = 1; i < n; i++) {
            prefix_b[i] = prefix_b[i - 1] + (s[i] == 'b');
        }
        
        // For each possible starting position of the 'b' block
        for (int start = 0; start <= n - total_b; start++) {
            int end = start + total_b - 1;
            
            // Count how many 'b's are already in the target region
            int b_in_region;
            if (start == 0) {
                b_in_region = prefix_b[end];
            } else {
                b_in_region = prefix_b[end] - prefix_b[start - 1];
            }
            
            // Number of 'a's that need to be swapped out = total_b - b_in_region
            long long operations = total_b - b_in_region;
            
            if (operations < min_operations) {
                min_operations = operations;
            }
        }
    }
    
    // If all characters are the same, no operations needed
    if (total_a == 0 || total_b == 0) {
        min_operations = 0;
    }
    
    printf("%lld\n", min_operations);
    
    return 0;
}