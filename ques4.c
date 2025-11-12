//Minimum Spanning Tree problem --> makees spanning tree with lowest cost as we want to connect all the outposts(nodes) with minimum total cost
//Using Prim's algorithm, grows network one edge at a time, each time picking the cheapest possible connection
// little tricky to understand
#include <stdbool.h>
#include <stdio.h>
#include <limits.h> //for INT_MAX
#define MAX 100 // maximum number of nodes
int matrix[MAX][MAX];

int min_cost[MAX]; //to store the cheapest cost to connect a given node in the mst
bool in_mst[MAX]; // to track which nodes are already in network

int find_min_cost_node(int N){ // Here's the thing, all nodes can be connected to all other(every node is a neighbour fo given node). so at any givne point it's just a quesiton of for a given node, which one of all the others is the cheapest to add to it
    int min = INT_MAX;
    int min_index = -1;

    for(int i = 0; i<N; i++){
        if(!in_mst[i]&& min_cost[i]<min){
            min = min_cost[i]; // updating the min value each time
            min_index = i;
        }
    }
    return min_index;

}
int main(){
int N;//no.of outposts
int total_cost = 0;
scanf("%d", &N);
for(int i = 0; i<N; i++){
    in_mst[i] = false;
    min_cost[i] = INT_MAX;
    for(int j = 0; j<N; j++){
        scanf("%d", &matrix[i][j]);
    }
}
min_cost[0] = 0; //we are starting with node 0 and min cost to connect node 0 to itself is 0

    for(int i =0; i<N;i++){
        int u = find_min_cost_node(N);

        if(u == -1){ //no node could be found
            break;
        }

        in_mst[u] = true;
        total_cost += min_cost[u];

        //Update neighbours of the node added; i.e, it'll update the weights of the edges to neighbours nodes
        for(int v = 0; v<N;v++){
            if(!in_mst[v]&& matrix[u][v]<min_cost[v]){
                min_cost[v] = matrix[u][v];
            }
        }
    }
    printf("%d\n", total_cost);
    return 0;
}


