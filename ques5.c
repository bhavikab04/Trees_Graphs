#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
// Bipartite check graph
// it's bipartite if we can 2-colour it
//little tricky to understand
#define MAX 100
int colour[MAX];

typedef struct Node{
    int animal;
    struct Node* next;
}Node;

Node* adj[MAX]; // building an array of linked list heads to figure out easily, who hates a particular animal i
int queue[MAX]; // needed for bfs algo
int front = 0, back =0;
//Note: the rivalry is mutual, so if there's an edge marking rivalry from u to v, then it also exists from v to u
void add_edge(int u, int v){
    Node* new_node_u = (Node*)malloc(sizeof(Node));
    Node* new_node_v = (Node*)malloc(sizeof(Node));
    new_node_u ->animal = u;
    new_node_v ->animal = v;
    new_node_v ->next = adj[u];
    adj[u] = new_node_v;
    new_node_u ->next = adj[v];
    adj[v] = new_node_u;
}
//Helper functions for queue
void push(int animal){
    queue[back++] = animal;
}
int pop(){
    return queue[front++];
}
bool is_queue_empty(){
    return(back == front);
}
void reset_q(){
    front = back =0;
}
//We're using bfs as the graph search naturally happens in layers and so each layer can be given a new colour
bool bfs_check(int start){// checking conflict for a given animal
    colour[start] = 0; // assigning it  colour A
    push(start);
    while(!is_queue_empty()){
        int current = pop();
        Node* temp = adj[current];
        while(temp!=NULL){
            int v = temp -> animal;
            if(colour[v]==-1){// uncoloured node
                colour[v] = 1- colour[current];
                push(v);
            }
            else if(colour[v]==colour[current]){
                //Conflict arises
                return false; //dividing them into two categories is impossible
            }
            temp = temp-> next;
        }
    }
    return true; //no conflict has arisen in the entire group so it's possible to divide them
}

int main(){
    int N, M;
    scanf("%d %d", &N, &M);
    //initialize adjacency graph and colours
    for(int i=0; i<N; i++){
        colour[i] = -1; //uncoloured, 0(colour A), 1(colour B)
        adj[i] = NULL;
    }
    for(int i = 0; i<M; i++){
        int j,k;
        scanf("%d %d", &j, &k);
        add_edge(j,k); // add the rivalry edge
    }
    //check rivalries for each animal
    for(int i = 0; i<N; i++){
        if(colour[i]==-1){// new uncoloured group
            if(!bfs_check(i)){
                printf("IMPOSSIBLE\n");
                return 0; // exit early since conflict found in this group already
            }
        }
    }
    printf("POSSIBLE\n");
    return 0;
}