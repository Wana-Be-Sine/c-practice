#include<stdio.h>
int nums[41];
int Numback(int a)
{
    if (nums[a]!=0){
        return nums[a];
    }
    if (a==1 || a==2){
        return 1;
    }
    else{
        nums[a]=Numback(a-1)+Numback(a-2);
        return nums[a];
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",Numback(n));
}