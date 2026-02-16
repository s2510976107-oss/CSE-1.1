#include <stdio.h>

int has_duplicate(int a[], int n) {
    for (int i = 0; i < n; ++i)
        for (int j = i + 1; j < n; ++j)
            if (a[i] == a[j]) return 1;
    return 0;
}
int main() {
    int t, n, a[105];
    scanf("%d", &t);

    while (t--) {
        scanf("%d", &n);
       for (int i = 0; i < n; ++i)
            scanf("%d", &a[i]);

        if (has_duplicate(a, n) || n % 2 == 0)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}
 