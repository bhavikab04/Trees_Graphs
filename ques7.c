 #include <stdio.h>
 #include <stdbool.h>
 #include <stdlib.h>
 
 //bfs naturally finds the shortest path between two nodes in a graph so it's best to use that over dfs
 //need a queue, an array to keep track of room nodes already passed by and an adjacency
 #define MAX 100
typedef struct node{
int room;
struct node* next;
}node;

node* adj[MAX]; // to store adjacency relationships
bool visited[MAX];

int queue[MAX];
int front = 0, back =0;

int parent[MAX]; //tells us the node we came from to reach the node i

//helper functions for queue
int pop(){
return queue[front++];
}
void push(int u){
    queue[back++] = u;
}
bool is_empty(){
    return (front == back);
}

void add_edge(int u, int v){
node* new_u = (node*)malloc(sizeof(node));
new_u -> room = u;
new_u -> next = adj[v];
adj[v] = new_u;

node* new_v = (node*)malloc(sizeof(node));
new_v -> room = v;
new_v -> next = adj[u];
adj[u] = new_v;
}

void bfs(int start, int end){
    //node* current = adj[start];
    push(start);
    visited[start] = true;
    parent[start] = -2; //special marker for parent
    while(!is_empty()){
        int v = pop();
        if(v == end){
            return;
        }
        
        node* temp = adj[v];
        while(temp!=NULL){
            int n = temp -> room;
            if(!visited[n]){
            push(n);
            visited[n] = true;
            parent[n] = v;
            }
            temp=temp-> next;
        }

    }
}

void print_path(int start, int end){
    int path[MAX];
    int path_index = 0;
    int current = end;
    while(current!= -2){
        path[path_index++] = current;
        current = parent[current]; //we're resetting the current node to the node that was right bfore the current node
    }
    for(int i = path_index -1; i>=0; i--){
        printf("%d", path[i]);
        if(i>0){
            printf(" ");
        }
    }
    printf("\n");

}

int main(){
    int N;
    int start, end;
    scanf("%d", &N);

    for(int i=0; i<N; i++){
        adj[i] = NULL;
        visited[i] = false;
        parent[i] = -1;
    }
    for(int i=0; i<N-1; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u,v);
    }
    scanf("%d %d", &start, &end);
    bfs(start, end);
    print_path(start, end);

return 0;
}
