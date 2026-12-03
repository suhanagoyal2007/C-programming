#include <stdio.h>
int main()
/*{
    int a,b,c,d,e;
    scanf("%d %d %d %d" ,&a,&b,&c,&d);
    e=a*1000+b*100+c*10+d;
    printf("%d",e);
}*/


/*{
int x,y;
scanf("%d", &x);
  y=((x%10)*1000)+((x/10)%10*100)+((x/100)%10*10)+x/1000;//mode
    printf("%d",y);
}
*/

{
float r, p,t,si;
scanf ("%f  %f  %f ", &r,&p,&t);
si= (p*r*t)/100;
printf ("%.2f",si);
return 0; 
}







    
