#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n], result[n], k = 0;

    for(int i=0; i<n; i++)
        scanf("%d", &arr[i]);

    for(int i=0; i<n; i++) {
        int found = 0;
        for(int j=0; j<k; j++) {
            if(arr[i] == result[j]) {
                found = 1;
                break;
            }
        }
        if(!found) result[k++] = arr[i];
    }

    for(int i=0; i<k; i++)
        printf("%d ", result[i]);
    printf("\n");
    return 0;
}
