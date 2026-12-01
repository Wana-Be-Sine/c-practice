#include<stdio.h>
#include<math.h>
int main(void)
{
    long int x1,x2,y1,y2;
    double E;
    scanf("%ld %ld %ld %ld",&x1,&y1,&x2,&y2);
    E =(double)sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
    printf("%lf",E);
}