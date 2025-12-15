#include <stdio.h>
int main()
{
    int grid[3][3],i,j,k,l,valid=1;
    printf("Enter 3x3 Sudoku grid values (1-9):\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&grid[i][j]);
            if(grid[i][j]<1||grid[i][j]>9)
            {
                valid=0;
            }
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            for(k=0;k<3;k++)
            {
                for(l=0;l<3;l++)
                {
                    if((i!=k||j!=l)&&grid[i][j]==grid[k][l])
                    {
                        valid=0;
                    }
                }
            }
        }
    }
    if(valid==1)
    {
        printf("Valid Grid\n");
    }
    else
    {
        printf("Invalid Grid\n");
    }
}
