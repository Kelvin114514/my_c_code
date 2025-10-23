
#include<stdio.h>
int main(void)
{
    long long x=1;
    printf("请输入初始值i：");
    int m;
    scanf("%d",&m);
    int y;
    int n;
    printf("请输入运算次数n:");
    scanf("%d",&y);
    for(n=1;n<=y;n++){
    x=x*m;
    printf("%lld\n",x);
   
   }

   getchar();
       printf("请回车以终止程序\n");
   getchar(); 
   return 0;
}