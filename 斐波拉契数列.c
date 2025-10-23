#include<stdio.h>
int main(void)
{
    long long x,y,z;
    int n,i;
    printf("请输入运算到多少项\n");
    scanf("%d",&n);
   
    x=y=1;
     if (n >= 1) printf("%lld\n", x);
    if (n >= 2) printf("%lld\n", y);

    for(i=3;i<=n;i++)
    {
        z=x+y;
        y=x;
        x=z;
        printf("%lld\n",z);
    }

    getchar();
     getchar();
     return 0;

}
