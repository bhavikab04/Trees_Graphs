// no adj should be null for fully connceted
//for no cycles, it's the same logic as first code where current traversal shouldn't lead to a visiting as it means we have come baclk to same node
// WRONG!!, actually we just need to check if M = N-1 edges(then no cycles for sure, otherwise if there is cycle then it's not connected), and one simple dfs is enough to check if it's connected
// we're actually checking for spanning tree
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

#define MAX 100

typedef struct node{
    int server;
    struct node* next;
}node;

int N, M;
node* adj[MAX];
bool visited[MAX];
int visit_count = 0;


void add_edge(int u, int v){
    node* new_u = (node*)malloc(sizeof(node));
    new_u -> server = u;
    new_u ->next = adj[v];
    adj[v] = new_u;

    node* new_v = (node*)malloc(sizeof(node));
    new_v -> server = v;
    new_v ->next = adj[u];
    adj[u] = new_v;
}


void dfs(int u){
    visited[u] = true;
    visit_count++;
    node* temp = adj[u];
    while(temp!=NULL){
        int v = temp-> server;
        if(!visited[v]){
            dfs(v);
        }
        temp = temp-> next;
    }

}

int main(){
    scanf("%d %d", &N, &M);
    bool network = true;

    if(M!= N-1){
        printf("NO\n");
        return 0;
    }

    for(int i =0; i<N; i++){
        adj[i] = NULL;
        visited[i] = 0;
    }

    for(int i =0; i<M; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u,v);
    }


    if(N>0){
        dfs(0);
    }
    else{
        printf("NO\n");
        return 0;
    }
    
    
    if(visit_count == N){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }

    return 0;
}
