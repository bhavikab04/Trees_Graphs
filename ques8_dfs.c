#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define MAX 100
typedef struct node{
    int tower;
    struct node* next;
}node;

node* adj[MAX];
bool is_result[MAX]; //stores if a tower is a result of a K-hop
bool path_visited[MAX];
int N, M, K;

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

void dfs(int u, int k_left){
    //base case : we are out of hops
    path_visited[u] = true; // part of our current path
    if(k_left == 0){
        is_result[u] = true;
        path_visited[u] = false;
        return;
    }
    node* temp = adj[u];
    while(temp!=NULL){
        int n = temp->tower;
        if(!path_visited[n]){
        dfs(n,k_left-1);
    }
        temp= temp-> next;
    }
    path_visited[u] = false;

}

int main(){
    int start;
    scanf("%d %d %d", &N, &M, &K);
    for(int i = 0; i<N; i++){
        adj[i] = NULL;
        is_result[i] = false;
    }


    for(int i = 0; i<M; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u,v);
    }

    scanf("%d", &start);
    dfs(start, K); // -1 is a null parent since start has no parent
    bool found_any = false;
    for(int i=0; i<N; i++){
        if(is_result[i]){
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
