#include<stdio.h>
int main ()
{
    char c;
    printf("请输入要输出的字符,按住ctrl+z并且回车结束程序\n");
    while ((c=getchar())!=EOF)
    putchar(c);

}
//不要使用两个getchar不然会读取两次
//并且缓冲区第二次读取的结果会直接消弭第一次的缓冲结果