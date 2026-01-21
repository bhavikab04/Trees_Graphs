#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Student{
    int id;
    char name[15];
    int mark1;
    int mark2;
    int mark3;
} student;

int main(){
    int n;
    scanf("%d", &n);
    student Students[n];
    float avg[n];
    int topper = 0;
    for(int i = 0; i<n; i++){
        scanf("%d", &Students[i].id);
        scanf("%s", Students[i].name);
        scanf("%d", &Students[i].mark1);
        scanf("%d", &Students[i].mark2);
        scanf("%d", &Students[i].mark3);
        avg[i] = (Students[i].mark3 +Students[i].mark2+Students[i].mark1)/3;
        if(avg[i]> avg[topper]){
            topper = i;
        }
    }
    printf("Merit List\n");
    for(int i = 0; i<n; i++){
        if(avg[i]>75){
            printf("%d %s (Avg: %.2f)", Students[i].id,Students[i].name, avg[i]);
        }
    }
    printf("Topper: %s", Students[topper].name);
    return 0;
}