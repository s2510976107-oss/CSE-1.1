#include <stdio.h>
int main() {
    int t;
scanf ("%d",&t);
while(t--) {
int n,m;
scanf("%d %d",&n,&m);
long long a[100005];
long long current [100005];
for  (int i=0;i<n;i++)
{
    scanf("%lld",&a[i]);
    current[i]=0;
}
long long collected = 0;
for (int sec =1; sec<m;sec++)  {
for  (int i=0;i<m;i++)   {
    current[i]+=a[i];   
}
long long maxcakes=0;
int maxindex=0;
for  ( int i=0;i<n;i++)   {
    if (current[i]>maxcakes)  {
        maxcakes=current[i];
        maxindex=i;
    }
}
collected+=maxcakes;
current[maxindex]=0;
}
printf("%lld\n",collected);

} 
return 0;   
}