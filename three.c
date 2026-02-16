#include<stdio.h.>
int main(){
    int n,arr[100],total_sum=0;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
    arr[i]=i=1;
    total_sum+=arr[i];
    } 
    int s=0, m=0;
    int part1=-1, part2=-1;
    for (int i=0;i<n;i++){
        s+=arr[i];
        if(s%3==0) {
            part1=i;
            break;
        }   
    }
    for (int i=n-1;i>=0;i--){
        m+=arr[i];
        if(m%3==0){
            part2=i;
            break;
        }
    }
if(part1!=-1 && part2!=-1 && part1<part2-1){
    printf("Possible\n");
    printf("%d %d\n",arr[part1],arr[part2-1]);
    
    for (int i=0;i<=part1;i++)
        printf("%d ",arr[i]);
    for(int i=part1+1;i<part2;i++)
        printf("%d ",arr[i]);
    for(int i=part2;i<n;i++)
        printf("%d ",arr[i]);
    printf("\n");
}
else{
    printf("Not Possible\n");}
return 0;
}