#include <cs50.h>
#include <stdio.h>
int main ( )
{
    int n=get_int("Enter size of array : ");
    int num[n];
    int positive=0,negative=0,zero=0;
    for(int i=0;i,n;i++)
    {
        num[i]=get_int("Enter number: ");
        if(num[i]>0)
        {
            positive++;
        }else if(num[i]<0)
        {
            negative++;
        }else
        {
            zero++;
        }
    }
printf("positive=%d\n", positive);
printf("negative=%d\n",negative);
printf("Zero=%d\n",zero);
return 0;
}
