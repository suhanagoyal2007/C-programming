#include <stdio.h>
int main()
{
   // int number[5];
//number[3]=34;
 //   printf("%d" ,number[3]);
int number[10];
/* for(int i=0;i<=9;i++)
 {
 printf("%d \n",i);
 }*/
 for(int i=0;i<=9;i++)
 {
    printf("enter number %d\n",i+1);
    scanf("%d",&number[i]);
 }

 for(int i=0;i<=9;i++)
 {
    printf("the value is :%d \n",number[i]);
 }
}








