#include <stdio.h>
int main()
{
    int unit;
    float charge=0;
    float bill;
    float   totalbill;
printf("enter units consumed");
scanf("%d",&unit);

 bill =(unit<=100)?unit*2:(unit <=300)?100*2+(unit-100)*3:(unit <=600)?100*2+200*3+(unit-300)*5:(100*2+200*3+300*5+(unit-600)*7);
 charge=(bill>2000) ?bill*0.10:0;
 totalbill=bill +charge+100;

printf("%f", totalbill);

//"%0.2f" to get only  2 decimals 
}