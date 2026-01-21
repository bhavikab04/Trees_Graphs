#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student{
    int id;
    char name[15];
    float marks[3];
} Student;

typedef struct Merit{
    char name[15];
    struct Merit *next;
}Merit;

/* 
void insert(Merit** head, char name[]){
    Merit* new_node = NULL;
    new_node = (Merit*)malloc(sizeof(Merit));
    strcpy(new_node->name, name);
    new_node -> next = (*head);
    (*head) = new_node; }*/
//head pointer -> Alice -> Bobby -> Steve -> Ronil
//Charlie is created
// Charlie -> (also pointing to alice not head pointer)head pointer -> Alice -> Bobby -> Steve -> Ronil
// head pointer -> Charlie ->Alice -> Bobby -> Steve -> Ronil


int main(){
    int n;
    scanf("%d", &n);
    float avg[n];
    Student students[n];
    int topper = 0;
    // head = (Merit*)malloc(sizeof(Merit));

    for(int i = 0; i<n ; i++){
        printf("Enter details of Student %d", i);
        scanf("%d", &students[i].id);
        scanf("%s", students[i].name);
        scanf("%f", &students[i].marks[0]);
        scanf("%f", &students[i].marks[1]);
        scanf("%f", &students[i].marks[2]);
        avg[i] = (students[i].marks[0] + students[i].marks[1] + students[i].marks[2])/3;
        if(avg[i]>avg[topper]){
            topper = i;
        }
    }
    printf("Merit List:\n");
    for(int i = 0; i<n; i++){
        if(avg[i]>75){
            printf("%d %s (Avg: %.2f)\n", students[i].id, students[i].name, avg[i]);
        }
    }
    printf("Topper: %s", students[topper].name);
    return 0;
}
