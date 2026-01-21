#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 100

int A[MAX][MAX];
int B[MAX][MAX];
int C[MAX][MAX];

int main(){
int ar, ac, br,bc;
scanf("%d %d", &ar, &ac);
for(int i = 0; i<ar;i++){
    for(int j = 0; j<ac; j++){
        scanf("%d", &A[i][j]);
    }
}
scanf("%d %d", &br, &bc);
for(int i = 0; i<br;i++){
    for(int j = 0; j<bc; j++){
        scanf("%d", &B[i][j]);
    }
}

if(ac != br){
    printf("Not Possible");
    return 0;
}
for(int i = 0; i<ar;i++){
    for(int j = 0; j<bc; j++){
        for(int k = 0; k<ac; k++){
            C[i][j] += A[i][k] * B[k][j];
        }
    }
}

printf("Output:\n");
for(int i = 0; i<ar;i++){
    for(int j = 0; j<bc; j++){
        printf("%d ", C[i][j]);
    }
    printf("\n");
}

}