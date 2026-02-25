#include <cs50.h>
#include <stdio.h>
int main ( ) {
    int n=get_int("How many numbers ");
    int num[n];
    for (int i=0;i<n; i++)
    {
        num[i]=get_int("Enter number: %d\n",i+1);

    }
    int max=num[0];
    int min=num[0];
    for (int i=1;i<n;i++)
    {
        if(num[i]> max)
        {
            max=num[i];
        }if(num[i]<min)
        {
            min=num[i];
        }
    }
    printf("Maximum value: %d\n",max);
    printf("Minimum value: %d\n",min);

 return 0;
}
