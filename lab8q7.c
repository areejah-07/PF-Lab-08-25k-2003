#include <stdio.h>
int main()
{
    int data[3][3],key[3][3],enc[3][3],i,j,max,r,c;
    max=-2147483648; 
    printf("Enter 3x3 Data matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&data[i][j]);
        }
    }
    printf("Enter 3x3 Key matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&key[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            enc[i][j]=(data[i][j]*key[i][j])+(i+j);
            if(enc[i][j]>max)
            {
                max=enc[i][j];
                r=i;
                c=j;
            }
        }
    }
    printf("\nEncrypted matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",enc[i][j]);
        }
        printf("\n");
    }
    printf("\nMax encrypted value is %d at cell (%d,%d)\n",max,r+1,c+1);
}
Output:
