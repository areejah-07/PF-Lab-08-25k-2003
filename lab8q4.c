#include <stdio.h>
int main()
{
    float temp[3][3][3],avg[3]={0},max=-1000;
    int i,j,k,maxx,maxy,maxz;
    printf("Enter temperatures for 3x3x3 greenhouse cube:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            for(k=0;k<3;k++)
            {
                scanf("%f",&temp[i][j][k]);
                if(temp[i][j][k]>max)
                {
                    max=temp[i][j][k];
                    maxx=i;
                    maxy=j;
                    maxz=k;
                }
                avg[k]+=temp[i][j][k];
            }
        }
    }
    printf("\nAverage temperature per layer (z-axis):\n");
    int hottest=0;
    for(k=0;k<3;k++)
    {
        avg[k]/=9;
        printf("Layer %d: %.2f\n",k+1,avg[k]);
        if(avg[k]>avg[hottest])
        {
            hottest=k;
        }
    }
    printf("\nHottest layer: %d\n",hottest+1);
    printf("Maximum temperature %.2f at coordinates (%d,%d,%d)\n",max,maxx+1,maxy+1,maxz+1);
}
