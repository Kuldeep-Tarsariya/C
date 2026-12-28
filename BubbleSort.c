#include<stdio.h>

int main()
{
    int i,j,n;
    int a[50];
    printf("Enter the total number which you enter : ");
    scanf("%d",&n);

    printf("enter elements : ");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=0;i<n-1;i++)
    {
        for (j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
               int t =a[j];
               a[j]=a[j+1];
               a[j+1]=t;
            }
        }   
    }
     
    printf("sorted array : ");

    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
