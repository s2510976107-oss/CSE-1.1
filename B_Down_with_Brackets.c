#include <stdio.h>
#include <stdlib.h>
#include<math.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char s[200000];

        scanf("%s", s);

        int i, sum=0;
        for (i=1; i<strlen(s)-1; i++)
        {
            if (s[i] == '(') sum++;
            else sum--;

            if (sum < 0) {printf("YES\n"); break;}
        }

        if (sum == 0) printf("NO\n");
    }
    
    return 0;
}