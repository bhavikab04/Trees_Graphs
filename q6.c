#include <stdio.h>
#include <stdlib.h>
int cmp(const void *a, const void *b){
    return(*(int*)a - *(int*)b);// treat a and b like integer pointers and here we are dereferencing them too
}
void freq(int a[], int n){
    int i = 0;
    while(i<n){
        int element = a[i];
        int count = 0;
        while(i<n && a[i] == element){
            count++;
            i++;
        }
        printf("%d -> %d", element, count);
        printf("\n");
    }
}
int main(){

    int n1;
    scanf("%d", &n1);

    int a[n1];
    for(int i = 0; i<n1; i++){
        scanf("%d", &a[i]);
    }

    qsort(a,n1, sizeof(int), cmp);
    freq(a,n1);
    return 0;
}
