#include<stdio.h>
int main ()
{
    long long x;
    char c;
    printf("请输入要输出的数字\n");
    for(x=0,c=getchar();c >='0'&&c <='9';c=getchar())
    {
        x=10*x+c-'0';
       
    }
     printf("%lld\n",x);
   return 0;


}