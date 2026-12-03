#include <stdio.h>
int main()
/*{
int oned[5]={12,13,14,15,16};
int twod[2][3]={{11,12,13},{22,23,24}};
printf("%d",twod[1][2]);
for(int i=0;i<2;i++)
{
    for(int j=0;j<3;j++)
    {
        printf("[%d,%d][%d] ",i,j,twod[i][j]);
    }
    printf("\n");
}
}*/



/*{
    int twod[10][10],r,c,i,j;
scanf("%d %d",&r,&c);
printf("\n================\n");
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        scanf("%d",&twod[i][j]);
    }
}
printf("\n================\n")
}
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        printf("%d",twod[i][j]);
    }
        printf("\n");
}
}*/


/*{
     int twod[10][10],r,c,i,j,trans[10][10];
scanf("%d %d",&r,&c);
printf("\n================\n");
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        scanf("%d",&twod[i][j]);
    }
}
printf("\n================\n");

for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        printf("%d ",twod[i][j]);
    }
        printf("\n");
}
printf("\n================\n");
printf("\n================\n");
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        trans[j][i]=twod[i][j];
    }
}
printf("\n================\n");
printf("\n================\n");
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        printf("%d ",trans[i][j]);
    }
        printf("\n");
}
}*/



/*{
    int twoD[10][10],r,c,i,j,trans[10][10],temp;
    scanf("%d %d",&r,&c);
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&twoD[i][j]);
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=i+1;j<c;j++){
        temp=twoD[i][j];
        twoD[i][j]=twoD[j][i];
        twoD[j][i]=temp;
        }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    }
  }*/
 /*{
    int twoD[10][10],r,c,i,j,trans[10][10],temp;
    scanf("%d %d",&r,&c);
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&twoD[i][j]);
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    }
    int max=0;
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=i+1;j<c;j++){
        if(twoD[i][j]>max)
        {
            max=twoD[i][j];
        }
      }
    }
    printf("%d",max);
  }*/

//1234 to 4321 one dia
  /*{
    int n,i,temp=0;
    scanf("%d",&n);
    printf("\n=========\n");
    int a[n];
    for(i=0;i<n;i++)
    {
    scanf("%d",&a[i]);
    }
    
    printf("\n================\n");
    for(i=0;i<n;i++)
    {
    printf("%d ",&a[i]);
    }
    
    printf("\n================\n");
     for(i=0;i<n/2;i++)
    {
    temp=a[i];
    a[i]=a[n-i-1];
    a[n-i-1]=temp;
    }
    printf("\n================\n");
    for(i=0;i<n;i++)
    {
    printf("%d ",&a[i]);
    }
    printf("\n================\n");
    }*/
  
 //rotate 180

 {
   int r,c,i,j,k,r1,c1,r2,c2,temp;
scanf("%d %d",&r,&c);
int a[i][j];
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        scanf("%d",&a[i][j]);
    }
}

for(i=0;i<r;i++)
{
      for(j=0;j<c;j++)
      {
        printf("%d ",a[i][j]);
      }
          printf("\n");
}
  int total=r*c;
  for(k=0; k<total/2;k++)
{
  r1=k/c;
  c1=k%c;
  r2=(total-1-k)/c;
  c2=(total-1-k)%c;
  printf("%d %d %d %d\n",&r1,&c1,&r2,&c2);
  temp=a[r1][c1];
  a[r1][c1]=a[r2][c2];
  a[r2][c2]=temp;
}
for(i=0;i<r;i++)
{
      for(j=0;j<c;j++)
      {
        printf("%d ",a[i][j]);
      }
          printf("\n");
}

 }
 
 
