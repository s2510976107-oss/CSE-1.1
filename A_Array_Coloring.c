#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int pos[n + 1]; 
        for (int i = 1; i <= n; i++) {
            int x;
            scanf("%d", &x);
            pos[x] = i;
        }
        int ok = 1;
        for (int v = 1; v < n; v++) {
            if ((pos[v] % 2) == (pos[v + 1] % 2)) {
                ok = 0;
                break;
            }
        }
        printf("%s\n", ok ? "YES" : "NO");
    }
    return 0;
}