#include <stdio.h>

int n,r;
int path[25];
int vis[25];

void dfs(int step,int start){
    if(step == r){
        for(int i=0;i<r;i++){
            printf("%3d",path[i]);
        }
        printf("\n");
        return;
    }

    for(int i=start;i<=n;i++){
            path[step]=i;
            dfs(step+1,i+1);
    }
}

int main(){
    scanf("%d %d",&n,&r);
    dfs(0,1);
    return 0;
}
