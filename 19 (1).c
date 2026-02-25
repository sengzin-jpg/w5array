#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);

    int found;
    for(int m=0;;m++){
        found=0;
        for(int i=0;i<n;i++){
            if(arr[i]==m){ found=1; break; }
        }
        if(!found){ printf("%d\n", m); break; }
    }
    return 0;
}
