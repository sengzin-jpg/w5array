#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int arr[n], evens[n], odds[n], e=0,o=0;
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        if(arr[i]%2==0) evens[e++]=arr[i];
        else odds[o++]=arr[i];
    }
    for(int i=0;i<e;i++) printf("%d ", evens[i]);
    for(int i=0;i<o;i++) printf("%d ", odds[i]);
    printf("\n");
    return 0;
}
