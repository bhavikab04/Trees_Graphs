#include <stdio.h>
#include <stdlib.h>


int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}
void Union(int a[], int b[], int n1, int n2){
    int i = 0, j=0;
    printf("Union: ");
    while(i<n1 && j<n2){
        if(a[i]<b[j]){
            printf("%d ", a[i++]);
        }
        else if(b[j]<a[i]){
            printf("%d ", b[j++]);
        }
        else{
            printf("%d ", a[i]);
            i++; 
            j++;
        }
    }
    while(i<n1){ printf("%d ", a[i++]);} //for elements in the longer array if it's a
    while(j<n2){printf("%d ",b[j++]);}// for elements in the longer array if it's b
    printf("\n");
}
void Intersection(int a[], int b[], int n1, int n2){

    int i = 0; int j =0;
    int found = 0;
    printf("Intersection: ");
    while(i <n1 && j<n2){
        if(a[i]<b[j]){
            i++;
        }
        else if(b[j]<a[i]){
            j++;
        }
        else{
            printf("%d ", a[i]);
            i++; 
            j++;
            found = 1;
        }
    }
    if(!found){ printf("(None)");}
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

qsort(a, n1, sizeof(int), cmp);
qsort(b, n2, sizeof(int), cmp);

Union(a,b, n1, n2);
Intersection(a,b, n1, n2);
    return 0;
}