//研究阶乘
// #include <stdio.h>
// int main(void)
// {
//     int n,i;
//     long long sum;
//     sum=1;
//     printf("请输入要求值的n\n");
//     scanf("%d",&n);
//     for(i=1;i<=n;i++)
//     {
//         sum=i*sum;
//     }
//     printf("%lld\n",sum);
//     getchar();
//      printf("请回车终止程序\n");
//      getchar();
//     return 0;
// }
// 研究阶乘求和
#include <stdio.h>
int main(void)
{
    int n,i;
    long long sum,temp;
    sum=0;
    temp=1;
    printf("请输入要求值的n\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        temp=i*temp;
        sum=sum+temp;
       
    }
    printf("%lld\n",sum);
    getchar();
     printf("请回车终止程序\n");
     getchar();
    return 0;
}



