#include<stdio.h>
int main()
{ int i,j,n,arr[100],found,nu=0;
scanf("%d",&n);
for(i=0;i<n;i++)
scanf("%d",&arr[i]);
for(i=0;i<n;i++)
{ found=0;
for(j=0;j<i;j++)
{ if(arr[i]==arr[j])
{ found=1;
break;
}
}
if(found==0)
nu++;
}
printf("%d\n",2*nu-1);
return 0;
}