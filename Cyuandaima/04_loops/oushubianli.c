#include<stdio.h>
int isP(int n)
{    
    for(int i=2;i<n;i++){
        if (n%i==0){
            return 0;
        }
    }
    return 1;
}
int main()
{
    int N;
    scanf("%d",&N);
    for (int x=4;x<=N;x+=2){
        for (int p = 2;p<=x/2;p++){
            if (isP(p)==1 && isP(x-p)==1){
                printf("%d = %d + %d\n",x,p,x-p);
                break;
            }
        }
    }
}