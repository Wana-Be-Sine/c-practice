#include<stdio.h>
double AA(double A,double B,double C)
{
    double avg= (A+B+C)/3;
    return avg;
}
void AB(double A,double B,double C)
{
    double arr[3];
    arr[0] = A;
    arr[1] = B;
    arr[2] = C;
    for (int i = 0; i < 2; i++){
        for (int j=0;j<2-i;j++){
            if (arr[j]>arr[j+1]){
                double temp;
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("%.2lf\n",arr[2]);
}
void BB(void)
{
    char A[150];
    char B[150];
    double C;
    scanf("%s %s %lf",A,B,&C);
    printf("%s %s %.2lf",A,B,C);
}
int main(void)
{
    double s1,s2,s3,g1,g2,g3;
    scanf("%lf %lf %lf",&s1,&s2,&s3);
    scanf("%lf %lf %lf",&g1,&g2,&g3);
    printf("%.2lf\n",AA(s1,s2,s3));
    AB(g1,g2,g3);
    BB();
}