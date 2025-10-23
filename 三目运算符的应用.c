// //统计正负数个数
// #include<stdio.h>
// int main ()
// {
//     int x,p,n,zero;
//     p=n=zero=0;
//     printf("请输入数字\n");
//      while((scanf("%d",&x)!=EOF))
//      {
    
//     x>0?p++:(x<0?n++:zero++);
//      }
//     printf("有%d个负数\n",n);
//  printf("有%d个正数\n",p);
//  printf("有%d个0\n",zero);
   
//     return 0;
//输出三数最大值
#include<stdio.h>
int main ()
{
    int x,y,z,max;
    printf("请依次输入三个数字:");
    scanf("%d%d%d",&x,&y,&z);
    max=(x>y?x:y)>z?(x>y?x:y):z;
    printf("%d",max);
}