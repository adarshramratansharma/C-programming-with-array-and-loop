weekly_expense_tracker.C
#include<stdio.h>
int main()
{
    int i;
    float exp[7],total=0, average,min,max;
    for(i=0;i<7;i++);
    {
        printf("Enter the Expense For the Day %d:",i+1);
        scanf("%f",&exp[i]);
        //Set the First day's Expense as the initial min & max
        if(i==0)
        {
            min=exp[0];
            max=exp[0];
        }
        else
        {
            if(exp[i]<min)
            {
                min=exp[i];
            }
            if(exp[i]>max)
            {
            max=exp[i];
            }
        }
        total=total+exp[i];
    }
    average=total/7.0;
    printf("\nTotal expense for the Entire Week:%.2f\n", total);
    printf("Average Weekly Expense:%.2f\n",average);
    printf("Minimum Expense:%.2f\n",min);
    printf("Maximum Expense:%.2f\n",max);
    
    return 0;
}