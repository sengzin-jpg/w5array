#include <stdio.h>

int main() {
    int n, asc=1, desc=1;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);

    for(int i=1;i<n;i++){
        if(arr[i]<arr[i-1]) asc=0;
        if(arr[i]>arr[i-1]) desc=0;
    }

    if(asc) printf("ASCENDING\n");
    else if(desc) printf("DESCENDING\n");
    else printf("NOT SORTED\n");

    return 0;
}
