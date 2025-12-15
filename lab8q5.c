#include <stdio.h>
int main()
{
    int m[2][3][3],i,j,k,t[3],ct[2],top[2],omax=0,oc=0,os=0;
    printf("Enter marks for 2 classes, 3 students, 3 subjects:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<3;j++)
        {
            for(k=0;k<3;k++)
            {
                scanf("%d",&m[i][j][k]);
            }
        }
    }
    for(i=0;i<2;i++)
    {
        int ma=0,ts=0;
        for(j=0;j<3;j++)
        {
            t[j]=0;
            for(k=0;k<3;k++)
            {
                t[j]+=m[i][j][k];
            }
            if(t[j]>ma)
            {
                ma=t[j];
                ts=j;
            }
        }
        top[i]=ts;
        ct[i]=ma;
        printf("Top Performer of Class %d: Student %d with %d marks\n",i+1,ts+1,ma);
        if(ma>omax)
        {
            omax=ma;
            oc=i;
            os=ts;
        }
    }
    printf("Overall Top Performer: Class %d Student %d with %d marks\n",oc+1,os+1,omax);
    return 0;
}
