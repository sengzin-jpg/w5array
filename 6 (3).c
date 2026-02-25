#include <cs50.h>
#include <stdio.h>
int main( )
{
    int n=get_int("how many number?");
    int num[n];
    for(int i=0;i<n;i++)
    {
        num[i]=get_int ("Enter the number %d: ",i+1);

    }
    int max,second;
    if(num[0]>num[1])
    {
        max=num[0];
        second=num[1];
    }else
    {
        max=num[1];
        second=num[o];
    }
    for (int i = 2; i < n; i++)
    {
        if (numbers[i] > max)
        {
            second = max;
            max = num[i];
        }
        else if (num[i] > second)
        {
            second = num[i];
        }
    }

    printf("Second maximum value: %i\n", second);

    return 0;


}
