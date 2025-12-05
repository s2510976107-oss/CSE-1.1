#include <stdio.h>
int main()
{
    int l, s, r;
    scanf("%d%d", &l, &s);
    do
    {
        r = l % s;
        if (r == 0)
        {
            printf("GCD is %d", s);
        }
        else
        {
            l = s;
            s = r;
            //hammad
            //bokachoda
        }
    } while (r != 0);
    return 0;
}
