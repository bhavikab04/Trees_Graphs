//it's a pruning algo where we repeatedly remove any node(user) that has a degree(no.of connections)
//less than a certain K. this rmeoval can cause a chain reaction as removing a node also lowers the degree of its neighbours
//very similar to the bfs or topologicla sort process., so use queue
/*
Data structures needed:
1) Adjacency list to store list of all user connected to a given user i
2) Degree array to store the no.of of connections of each user
3) is_removed bool array to keep track of which user is removed
4) queue to manage which nodes to prune next
*/ 

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define MAX 100

int N, M, K;
typedef struct node{
    int user;
    struct node* next;
}node;


node* adj[MAX]; // array of linked list heads to store relationships
bool is_removed[MAX]; // to keep track fo which nodes are rmeoved
int degree[MAX]; // to keep track of degree of each node


//helper functions for queue
int queue[MAX]; // can't do it without queue as we need to keep going back and checking even the nodes we have passed if their degree has now reduced to less than K or not
int front = 0, back = 0;

void push(int u){
    queue[back++] = u;
}
int pop(){
    return queue[front++];
}
bool is_empty(){
    return (front == back);
}


void add_edge(int u, int v){
node* new_u = (node*)malloc(sizeof(node));
new_u -> user = u;
new_u -> next = adj[v];
adj[v] = new_u;

node* new_v = (node*)malloc(sizeof(node));
new_v -> user = v;
new_v -> next = adj[u];
adj[u] = new_v;
}

void algo_check(){

    for(int i =0; i<N; i++){
        if(degree[i]<K){
            is_removed[i] = true;
            push(i);
        }
    }
    while(!is_empty()){
        int n = pop();
        node* temp = adj[n];
        while(temp!=NULL){
            int v = temp-> user;
            if(!is_removed[v]){
            degree[v]--;
            if(degree[v]<K){
                push(v);
                is_removed[v] = true;
            }
            }
            temp = temp-> next; //remember to keep it outside the if block
        }    
    }
}


int main(){
    scanf("%d %d %d", &N,&M,&K);

    for(int i =0; i<N; i++){
        is_removed[i] = false;
        adj[i] = NULL;
        degree[i] = 0;
    }
    for(int i =0; i<M; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u,v);
        degree[u]++;
        degree[v]++;
    }

    algo_check();

        int left = 0;
        for(int i = 0; i<N; i++){
            if(is_removed[i]==false){
                left++;
            }
        }
        printf("%d\n", left);
        return 0;
    }