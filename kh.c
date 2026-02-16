#include <stdio.h>
#include <string.h>
#include <limits.h>

int main() {
    char s[100001];
    scanf("%s", s);
    int n = strlen(s);
    
    
    int total_a = 0, total_b = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'a') total_a++;
        else total_b++;
    }
    
    long long min_operations = LONG_LONG_MAX;
    
    
    if (total_a > 0) {
        
        int current_a = 0;
        
    
        for (int i = 0; i < total_a; i++) {
            if (s[i] == 'a') current_a++;
        }
        
        int max_a = current_a;
        
        
        for (int i = total_a; i < n; i++) {
            if (s[i - total_a] == 'a') current_a--;
            if (s[i] == 'a') current_a++;
            if (current_a > max_a) max_a = current_a;
        }
        
        long long operations = total_a - max_a;
        if (operations < min_operations) {
            min_operations = operations;
        }
    }
    
    
    if (total_b > 0) {
        
        int current_b = 0;
        

        for (int i = 0; i < total_b; i++) {
            if (s[i] == 'b') current_b++;
        }
        
        int max_b = current_b;
        
        
        for (int i = total_b; i < n; i++) {
            if (s[i - total_b] == 'b') current_b--;
            if (s[i] == 'b') current_b++;
            if (current_b > max_b) max_b = current_b;
        }
        
        long long operations = total_b - max_b;
        if (operations < min_operations) {
            min_operations = operations;
        }
    }
    
    
    if (total_a == 0 || total_b == 0) {
        min_operations = 0;
    }
    
    printf("%lld\n", min_operations);
    
    return 0
}