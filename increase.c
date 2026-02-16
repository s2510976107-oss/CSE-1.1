#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    
    while (t--) {
        int n;
        scanf("%d", &n);
        
        int freq[101] = {0};
        int distinct = 0;
        
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            if (x > 0 && freq[x] == 0) {
                distinct++;
                freq[x] = 1;
            }
        }
        
        printf("%d\n", 2 * distinct - 1);
    }
    
    return 0;
}
