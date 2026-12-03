#include <stdio.h>
int main()
/*{
    
    int temp,i;
    int x[]={31,3,5,67,28,7};
    int length=sizeof(x)/sizeof(x[0]);
      printf("\n=====================\n");
    for( i=0;i<length;i++){
        printf("%d ",x[i]);
    }
    printf("\n=====================\n");
    for( i=0;i<length;i++)
    {
        if(x[i]>x[i+1]){  //<
            temp =x[i];
            x[i]=x[i+1];
            x[i+1]=temp;
        }
    }
     printf("\n=====================\n");
     for(i=0;i<length;i++)
     {
        printf("%d ",x[i]);
     }
}*/




/*{
int temp,i;
    int x[]={31,3,5,67,28,7};
    int length=sizeof(x)/sizeof(x[0]);
      printf("\n=====================\n");
    for( i=0;i<length;i++){
        printf("%d ",x[i]);
    }
    printf("\n=====================\n");
    for( i=0;i<length;i++)
    {
       for(int j=0;j<length;j++)
       {
        if(x[i]>x[j])
        {
        temp=x[i];
        x[i]=x[j];
        x[j]=temp;
        }
       }
    }
       printf("\n=====================\n");
     for(i=0;i<length;i++)
     {
        printf("%d ",x[i]);
    }
}*/



/*{
    //int myarray[100];
    int n,i,j,temp;
    scanf("%d",&n);
    char myarray[n];
    printf("\n=====================\n");
    for(i=0;i<n;i++)
{
    scanf(" %c",&myarray[i]);
}
printf("\n=====================\n");
for(i=0;i<n;i++)
{
    printf(" %c ",myarray[i]);}
 printf("\n=====================\n");
    for(i=0;i<n;i++ )
    {
      for(j=0;j<n;j++ )
      {
        if(myarray[i]>myarray[j])
        {
            temp=myarray[i];
            myarray[i]=myarray[j];
            myarray[j]=temp;

        }
      }
    }
printf("\n=====================\n");
for(i=0;i<n;i++)
{
    printf("%c ",myarray[i]);
}
}*/


/*{
    //int myarray[100];
    int n,i,j,temp,max,min;
    scanf("%d",&n);
    char myarray[n];
    printf("\n=====================\n");
    for(i=0;i<n;i++)
    {
    scanf(" %c",&myarray[i]);
    }
printf("\n=====================\n");
for(i=0;i<n;i++)
    {
    printf(" %c ",myarray[i]);
    }
 printf("\n=====================\n");
    for(i=0;i<n;i++ )
    {
      for(j=0;j<n;j++ )
      {
        if(myarray[i]>myarray[j])
        {
            temp=myarray[i];
            myarray[i]=myarray[j];
            myarray[j]=temp;

        }
      }
    }
printf("\n=====================\n");
for(i=0;i<n;i++)
{
    printf("%c ",myarray[i]);
    max=myarray[0];
    min=myarray[n-1];
}
printf("\n");
printf("max=%c\n",max);
printf("min=%c",min);

}*/


{
        int n,i,j,count=0;
    scanf("%d",&n);
    char myarray[n];
    printf("\n=====================\n");
    for(i=0;i<n;i++)
    {
    scanf(" %c",&myarray[i]);
    }
printf("\n=====================\n");
for(i=0;i<n;i++)
    {
    printf(" %c ",myarray[i]);
    }
 printf("\n=====================\n");
 for(i=0;i<n;i++)
 {
    if(myarray[i]=='a'|| myarray[i]=='e'|| myarray[i]=='i'|| myarray[i]=='o'|| myarray[i]=='A'|| myarray[i]=='E'|| myarray[i]=='I'||myarray[i]=='O'|| myarray[i]=='U'|| myarray[i]='u')
    count++;
 }
printf("no of vowels=%d\n", count);
}