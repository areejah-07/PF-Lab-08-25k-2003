#include <stdio.h>
int main()
{
    int s[4][5],i,j,max=0,maxs=0,prod=0;
    float total[4]={0},totalp[5]={0};
    printf("Enter sales data for 4 salesmen  and 5 products :\n");
    for(i=0;i<4;i++)
    {
        for(j=0;j<5;j++)
        {
            scanf("%d",&s[i][j]);
        }
    }
    for(i=0;i<4;i++)
    {
        for(j=0;j<5;j++)
        {
            total[i]+=s[i][j];
            totalp[j]+=s[i][j];
            if(s[i][j]>max)
            {
                max=s[i][j];
                maxs=i;
                prod=j;
            }
        }
    }
    printf("\nTotal sales per salesman:\n");
    for(i=0;i<4;i++)
    {
        printf("Salesman %d: Rs. %.2f\n",i+1,total[i]);
    }
    printf("\nTotal sales per product:\n");
    for(j=0;j<5;j++)
    {
        printf("Product %d: Rs. %.2f\n",j+1,totalp[j]);
    }
    printf("\nSalesman %d sold the most expensive product (Product %d worth Rs. %d)\n",maxs+1,prod+1,max);
    printf("\nApplying 10%% bonus for salesmen with total sales > Rs. 10000:\n");
    for(i=0;i<4;i++)
    {
        if(total[i]>10000)
        {
            total[i]+=total[i]*0.1;
            printf("Salesman %d new total with bonus: Rs. %.2f\n",i+1,total[i]);
        }
    }
    
}
