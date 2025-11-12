//BFS Implementation

#include <stdbool.h>
#include <stdio.h>

#define MAX 900

typedef struct {
int r;
int c;
int dist; //distance from starting point S to this particular node
}node;

char grid[MAX][MAX]; // to store the grid/map from input
bool visited[MAX][MAX]; //to keep track of nodes visited 

node queue[MAX*MAX]; // only as many elements in the grid possible can be there in the queue so max is R*c number of elements --> also this is basically an array
// both front and back initialized as the 0th element
int front = 0;  // points to element to be popped off
int back = 0; // points to next empty spot to push to

//Helper queue functions



int dr[] = {-1,0,1,0};
int dc[] = {0,1,0,-1};
//push will add the element to the end of the array
void push(int r, int c, int dist){
    queue[back].r = r; // here queue[back] is a pointer of type node*, this is same as *node.r or node -> r
    queue[back].c = c;
    queue[back].dist = dist;
    back++;
}
//pop will give us the first element of the array
node pop(){
    return queue[front++];
}

//Checks if queue is empty:
bool is_empty(){
    return(front==back);
}

//Main bfs algo

int bfs(int R, int C, int start_r, int start_c){
    push(start_r, start_c, 0);
    visited[start_r][start_c] = true;
    while(!is_empty()){
        node current = pop();

        int r = current.r;
        int c = current.c;
        int dist = current.dist;

        if(grid[r][c] == 'T')
        {
            return dist;
        }
        for(int i = 0; i < 4 ; i++){
//Direction vectors:
//i = 0 --> N
//i = 1--> E
//i = 2 --> S
//i = 3 --> W
            int nr = r + dr[i];
            int nc = c + dc[i];

            if(nr >= 0 && nr < R && nc >= 0 && nc < C &&(!visited[nr][nc]) && grid[nr][nc] != 'x')
            {
                visited[nr][nc] = true;
                push(nr,nc,dist+1);
            }
        }


}
return -1;
}

int main(){
    int R,C;
    int start_r, start_c;
    bool start_found = false;
    if(scanf("%d %d", &R, &C)!=2) return 1; // scanf has to read two values in that line, scanf returns number of input items read
    for(int i=0; i<R; i++){
        scanf("%s", grid[i]); //Read a whole string row
        for(int j = 0; j<C; j++){
            if(!start_found && grid[i][j]=='S')
            {
                start_r = i;
                start_c = j;
                start_found = true;
            }
            visited[i][j] = false; // initialize all cells as unvisited
        }
    }
if (!start_found) {
        printf("-1\n"); // No start 'S' found
        return 0;
    }
int shortest_path = bfs(R,C,start_r,start_c);
printf("%d\n", shortest_path);

    return 0;
}