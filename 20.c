#include <stdio.h>

int main() {
    int n, T;
    scanf("%d %d",&n,&T);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);

    int exists=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==T){
                exists=1;
                break;
            }
        }
        if(exists) break;
    }

    printf("%s\n", exists?"YES":"NO");
    return 0;
}
