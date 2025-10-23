#include <stdio.h>
int main(void)
{
    double a,b;
    printf("请输入被除数：");
    scanf("%lf",&a);
    printf("请输入除数：");
    scanf("%lf",&b);
    double c=(double)a/b;
    printf("%lf\n",c);
    getchar();
    printf("请回车以终止程序\n");
     getchar();
    return 0;    
}