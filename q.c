
#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int a,b ;
    scanf("%d %d", &a, &b); // added a space
    int count = 0,p,q;
    for(int i =0; i<n ; i++) {
    int x,y;
    
        scanf("%d %d", &x, &y);// added a space
        if((x==a)&&(y==b))
        {  
            p=i;
            q=i;
            count=1;
        }
    }
  if (count==1)
  {
      printf("(%d,%d)",p,q);
  }
  else
  {
      printf("%d", -1);
  }
    return 0;
}




