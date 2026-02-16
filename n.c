#include <stdio.h>
#include <string.h>
#include <stdlib.h>

long long min_moves(char s[], char ch) {
    int pos[200005];
    int k = 0;
    int n = strlen(s);

    for (int i = 0; i < n; i++) {
        if (s[i] == ch)
            pos[k++] = i;
    }

    if (k == 0) return 0;

    int med = pos[k / 2];
    long long moves = 0;

    for (int i = 0; i < k; i++) {
        moves += abs(pos[i] - (med - k / 2 + i));
    }

    return moves;
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        char s[200005];
        scanf("%s", s);

        long long ans1 = min_moves(s, 'a');
        long long ans2 = min_moves(s, 'b');
        long long ans = ans1 < ans2 ? ans1 : ans2;

        printf("%lld\n", ans);
    }

    return 0;
}
