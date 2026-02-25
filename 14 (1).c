#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int arr[n], printed[n];
    for(int i=0;i<n;i++) { scanf("%d",&arr[i]); printed[i]=0; }

    for(int i=0;i<n;i++){
        if(printed[i]) continue;
        int count=0;
        for(int j=i;j<n;j++){
            if(arr[i]==arr[j]) count++;
        }
        if(count>=2){
            printf("%d ", arr[i]);
            printed[i]=1;
        }
    }
    printf("\n");
    return 0;
}
