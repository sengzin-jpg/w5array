#include <stdio.h>
#include <cs50.h>
int main ( )
{
    int n=get_int("Enter size of array: ");
    int num[n];
    int sum=0;
    for (int i=0;i<n;i++)
    {
        num[i]=get_int("Enter num: ");
        sum=sum+num[i];

    }
    printf("sum=%d\n",sum);
    float average=(float) sum/n;
    printf("Average=%.2f\n",average);

}
