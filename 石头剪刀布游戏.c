#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
srand((unsigned int)time(NULL));
int player;

while(1)
{
    int computer=rand()%3;
    printf("请输入0到2的数字,分别代表石头剪刀布\n");
    scanf("%d",&player);
if (player==0)
{
   switch (computer)
   {
   case 0:printf("以和为贵\n");
   break;
  case 1:printf("电脑获胜\n");
  break;
  case 2:printf("玩家获胜\n");
  break;
   default:
    break;
   }
}
else if (player==1)
{
   switch (computer)
   {
   case 0:printf("电脑获胜\n");
   break;
  case 1:printf("以和为贵\n");
  break;
  case 2:printf("玩家获胜\n");
  break;
   default:
    break;
   }
}
else if (player==2)
{
   switch (computer)
   {
   case 0:printf("玩家获胜\n");
   break;
  case 1:printf("电脑获胜\n");
  break;
  case 2:printf("以和为贵\n");
  break;
   default:
    break;
   }
}

else{
    printf("请输入正确的值哦\n");
}
while(getchar()!='\n');


}
return 0;
}