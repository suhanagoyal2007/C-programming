#include <stdio.h>
int main()
/*{
    int largevar[2];
int a=10;
int b=20;
int c=30;
largevar[0]=a;
largevar[1]=b;
printf("%d",largevar[1]);
}*/

// pointer
/*{
int a=10;
printf("%d\n",a);
a=78;
printf("%d\n",a);
int b =34;
printf("%d\n",b);
int *ptr= &b;
printf("%d\n",ptr);
printf("%d\n",*ptr);
b=134;
printf("%d\n",ptr);
printf("%d\n",*ptr);
}*/
{
int a=15;
int *b=&a;
printf("%d\n",&a);
printf("%d\n",a);
printf("%d\n",b);
printf("%d\n",*b);
a=65;
printf("%d\n",*b);
}