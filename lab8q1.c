#include <stdio.h>
int main()
{
    int seats[10][4]={0},row,col,i,j,full=0,booked;
    char more;
    printf("Airline Seating Reservation System (10x4)\n");
    do
    {
        printf("Enter row number: ");
        scanf("%d",&row);
        printf("Enter seat number: ");
        scanf("%d",&col);
        if(row<1||row>10||col<1||col>4)
        {
            printf("Invalid seat position\n");
        }
        else if(seats[row-1][col-1]==1)
        {
            printf("Seat already reserved\n");
        }
        else
        {
            seats[row-1][col-1]=1;
            printf("Seat reserved successfully\n");
        }
        printf("Do you want to reserve another seat? (y/n): ");
        scanf(" %c",&more);
    }
    while(more=='y');
    printf("\nSeat Map (0=Available, 1=Reserved):\n");
    for(i=0;i<10;i++)
    {
        printf("Row %d: ",i+1);
        for(j=0;j<4;j++)
        {
            printf("%d ",seats[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<10;i++)
    {
        booked=1;
        for(j=0;j<4;j++)
        {
            if(seats[i][j]==0)
            {
                booked=0;
                break;
            }
        }
        if(booked)
        {
            full++;
        }
    }
    printf("\nNumber of completely booked rows: %d\n",full);    
}
