#include <stdio.h>
void mergeArray(int a[], int b[], int n1, int n2){
    int i = 0, j = 0, k = 0;
    int result[n1+n2];
    while(i<n1 && j<n2){
        if(a[i]<b[j]){
            result[k++] = a[i++];
        }
        else if(b[j]<a[i]){
            result[k++] = b[j++];
        }
        else{
            result[k++] = a[i++];
            result[k++] = b[j++];
        }


    }
    while(i<n1){ result[k++] = a[i++];}
    while(j<n2){result[k++] = b[j++];}

    for(int x = 0; x<n1+n2; x++){
        printf("%d ", result[x]);
    }
    printf("\n");
}
int main(){
    int n1, n2;
    scanf("%d", &n1);

    int a[n1];
    for(int i = 0; i<n1; i++){
        scanf("%d", &a[i]);
    }

    scanf("%d", &n2);
    int b[n2];
    for(int i = 0; i<n2; i++){
        scanf("%d", &b[i]);
    }

    mergeArray(a, b, n1, n2);

    return 0;
}