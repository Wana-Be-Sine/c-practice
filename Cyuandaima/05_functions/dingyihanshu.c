#include<stdio.h>
double dousum(double a,double b)
{
    double c = a + b;
    return c;
}
int main(void)
{
    double c,d;
    scanf("%lf %lf",&c,&d);
    printf("%.2lf",dousum(c,d));
}