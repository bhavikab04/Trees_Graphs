//uses dfs to sink islands once we find something with 1, it will make the entire conncetion of 1s equal to 0
#include <stdio.h>
#define MAX 100
// we use char grid as we can take an entire line as a string input directly it's simpler

char grid[MAX][MAX];
int R,C;
void sink_island(int r, int c){
    if(r<0||r>=R||c<0||c>C||grid[r][c] == '0') //if we are outof bounds or in water, return
    {return;}
    grid[r][c] = '0'; // convert land top water , i.e, sink the island
// Do same recursively for all 4 neighbours
    sink_island(r,c+1);
    sink_island(r,c-1);
    sink_island(r-1,c);
    sink_island(r+1,c);
}

int count_island(){
    int count = 0;
    for(int i = 0; i<R; i++){
        for(int j = 0; j<C; j++){
            if(grid[i][j]=='1')
            {
                count++; // found a new island
                sink_island(i,j); // sinking entire island so that we don't count it again
            }
    }
    }
    return count;
}

int main(){
    scanf("%d %d", &R, &C);
    for(int i=0; i<R; i++){
        scanf("%s", grid[i]);
    }

    int islands = count_island();
    printf("%d\n", islands);

    return 0;
}