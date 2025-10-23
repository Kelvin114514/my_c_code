#include<stdio.h>
int main ()
{
    int a,b,c;
    printf("请输入要交换的值a=\n");
    scanf("%d",&a);
    printf("请输入要交换的值b=\n");
    scanf("%d",&b);
    c=b;
    b=a;
    a=c;
    printf("a=%d\n",a);
    printf("b=%d\n",b);
    while (getchar()!='\n');
    printf("请回车终止程序\n");
    getchar();
    return 0;
}