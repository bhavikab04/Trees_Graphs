#include <stdio.h>
#include <stdlib.h>

void reverse(int arr[], int start, int end){
    while(start<end){
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void rotateLeft(int arr[], int n, int k){
    k = k%n;
    reverse(arr, 0, k-1);
    reverse(arr, k, n-1);
    reverse(arr, 0, n-1);
}
void rotateRight(int arr[], int n, int k){
    k = k%n;
    reverse(arr, n-k, n-1);
    reverse(arr, 0, n-k-1);
    reverse(arr, 0, n-1);
}

int main(){
    int n, d, k =0;
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    scanf("%d", &d);
    scanf("%d", &k);
    if(d==0){
        rotateLeft(arr, n, k);
    }
    else{
        rotateRight(arr, n, k);
    }

    for(int i = 0; i<n ; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}