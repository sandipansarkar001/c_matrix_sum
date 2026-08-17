#include<stdio.h>
int main()
{
    int i,j,a[2][3],b[2][3],c[2][3];
    printf("enter the first matrix element:");
    for(i=0;i<2;i++)
    {
        for(j=0;j<3;j++)
        scanf("%d",&a[i][j]);
    }
    printf("enter the value of the second matrix:");
     for(i=0;i<2;i++)
    {
        for(j=0;j<3;j++)
        scanf("%d",&b[i][j]);
    }
    printf("the summation of the matrix is:");
     for(i=0;i<2;i++)
    {
        for(j=0;j<3;j++)
       { c[i][j]=a[i][j]+b[i][j];
        printf("c[%d][%d]=%d\t",i,j,c[i][j]);
       }
       printf("\n");
    }
}
