#include <cs50.h>
#include <stdio.h>
int main ( )
{
    int n=get_int("Enter size of array: ");
    int num[n];
    int even=o,odd=0;
    for (int i=0;i<n;i++)
    {
        num[i]=get_int("Enter number: "),
        if(num[i] %2==0)
        {
            even++;
        }else
        {
            odd++;
        }
    }
    printf("Even count=%d\n",even);
    printf("Odd count=%d\n",odd);
    return 0;
}
