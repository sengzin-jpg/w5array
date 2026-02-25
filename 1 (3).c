
#include <cs50.h>
#include <stdio.h>
int main ( )
{
    int n=get_int("Enter size of array: ");
    int num[n];
    int sum=0;
    for(int i=0;i<n;i++)
    {
        num[i]=get_int("Enter number: ");
    }
    for(int i=0;i<n;i++)
    {
        sum=sum+num[i];
    }
    printf("sum=%d\n",sum);
    return 0;
}
