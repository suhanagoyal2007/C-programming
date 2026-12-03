#include <stdio.h>
int main()
/*{
    int n, i, sensor, count = 0,sum=0,max=0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        scanf("%d", &sensor);
        if (sensor <= 0)
        {
            continue;
        }
        count++;
        sum=sum+sensor;
        if(sensor>max)
        max=sensor;
    }
    if(count==0)
    printf("NONE");
    else
    printf("%d %d %d",count,sum,max);
}*/
{
    int n,i,off,on,final=0,peak=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        scanf("%d %d",&off,&on);
        final=final-off+on;
        if(final>peak)
        peak=final;
    }
    printf("%d %d",peak,final);
}
