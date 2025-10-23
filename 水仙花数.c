#include <stdio.h>
int main(void)
{
    int x,i,j,k;
for(x=0;x<=999;x++)
{
    // printf("请输入一个三位数：\n");
    // scanf("%d",&x);

    i=x/100;
    j=(x-100*i)/10;
    k=x-100*i-10*j;
    if (x==i*i*i+j*j*j+k*k*k)
printf("%d是水仙花数\n",x);
else
    printf("%d不是水仙花数\n",x);
}
getchar();
return 0;

}