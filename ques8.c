// another bfs question. basically all neighbours at a distance of K from a given start tower.
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define MAX 100


typedef struct node{
    int tower;
    struct node* next;
}node;

node* adj[MAX];
int queue[MAX];
int distance[MAX]; // stores distance of each node from start node

int front = 0, back =0;



//helper functions
int pop(){
    return queue[front++];
}
void push(int n){
    queue[back++] = n;
}
bool is_empty(){
    return (front == back);
}




void add_edge(int u, int v){
    node* new_u = (node*)malloc(sizeof(node));
    new_u ->tower = u;
    new_u-> next = adj[v];
    adj[v] = new_u;

    node* new_v = (node*)malloc(sizeof(node));
    new_v ->tower = v;
    new_v-> next = adj[u];
    adj[u] = new_v;
}

void bfs(int start, int K){
    push(start);
    distance[start] = 0;
    while(!is_empty()){
        int v = pop();
        node* temp = adj[v];
        while(temp!=NULL){
            int n = temp->tower;
            if(distance[n]== -1){
                distance[n] = 1+ distance[v];
                push(n);
            }
            temp = temp-> next;
        }
        
    }
}


int main(){
    int N, M, K;
    int start;
    scanf("%d %d %d", &N, &M, &K);

    for(int i = 0; i<N; i++){
        adj[i] = NULL;
        distance[i] = -1;
    }

    for(int i = 0; i<M; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u,v);
    }
    scanf("%d", &start);

    bfs(start, K);
    bool found_any = false;

    for(int i=0; i<N; i++){
        if(distance[i]==K){
            if(found_any){
                printf(" ");
            }
            printf("%d", i);
            found_any = true;
        }
    }
    if(!found_any){
        printf("-1");
    }
    printf("\n");

    return 0;
}