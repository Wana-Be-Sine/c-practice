#include<stdio.h>
int digsum(int a)
{
    int n=0;
    int sum=0;
    if (a==0){
        n=1;
    }
    else{
        for (int b=a;b!=0;n++){
            b=b/10;
        }
    }
    for (int i=0;i<n;i++){
        sum = sum + a%10;
        a=a/10;
    }
    return sum;
}
int main()
{
    int a;
    scanf("%d",&a);
    printf("%d",digsum(a));
    return 0;
}