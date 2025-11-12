// Searches for cycle in graph using dfs
// A little tricky
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 100

typedef struct node{
    int course;
    //next points to the course that the given course is a prereq for, it doesn't point to a course that it is dependent on
    struct node* next; // Its datatype name is still "struct node"
} node; // now the data type name has become "node"
// we are makind an array of linked lists, one linked list for each course
node* adj[MAX]; // an array of all the courses; not all the prereqs
/*
0 == haven't visited
1 == visiting rn
2 == already full exploration visiting happened for that course, i.e, all its prereqs ka possible cycles were checked.
Paradox or cycle happens when we are on a visiting node and we recursively meet another node marked visiting as that means we came back to where we started
*/
int visit_state[MAX]; //whether course visited, visiting or not visited

void add_edge(int u, int v){ // adds an edge from u to v; so    
    node* new_node = (node*)malloc(sizeof(node));
    new_node -> course = v;
    new_node -> next = adj[u]; // will initially be NULL as adj[u] is initialized to be NULL for all first; otherwise will point to the head of last course added to this list
    adj[u] = new_node; // will now point to head of new course added

}

bool dfs_cycle(int u){
    visit_state[u] = 1;
    node* temp = adj[u];
    while(temp!=NULL){
        int v = temp -> course;
        if(visit_state[v] == 1)
            return true;
        if(visit_state[v]==0)
            if(dfs_cycle(v))
                return true;
    //if visit_State = 2, its prereqs were already fully explored in another path and no cycle was found so lite, no point in searching that
   temp = temp->next;
}
//finished exploring all neighbours of u, no cycle was found
visit_state[u] = 2;
return false;
   
}
int main(){

int N, M;
scanf("%d %d", &N, &M);
for(int i = 0; i<N; i++){
    adj[i] = NULL;
    visit_state[i] = 0;
}

for(int i = 0; i<M; i++){
    int u, v;
    scanf("%d %d", &u, &v);
    add_edge(u,v);
}
bool cycle_found = false;
for(int i=0; i<N; i++){
    if(visit_state[i]==0){
        if(dfs_cycle(i)){
            cycle_found = true;
            break;
        }
        
    }
}

if(cycle_found){
    printf("PARADOX\n");
}
else{
    printf("VALID\n");
}

    return 0;
}