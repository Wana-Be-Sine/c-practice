#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    while (a%2==0)
    {
        if (a==0){
            printf("1");
            return 0;
        }
        else{
            a = a/2;
            if (a==1){
                printf("1");
                return 0;
            }
        }
    }
    if(a==1){
        printf("1");
        return 0;
    }
    printf("0");
    return 0;
}