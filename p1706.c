#include <stdio.h>

int path[10];
int vis[10];
int n;

void dfs(int step){
    if(step == n){
        for(int i=0;i<n;i++){
            printf("%5d",path[i]);
        }
        printf("\n");
        return;
    }

    for(int i=1;i<=n;i++){
        if(vis[i] == 0){
            vis[i]=1;
            path[step]=i;
            dfs(step+1);
            vis[i]=0;
        }
    }
}

int main(){
    scanf("%d",&n);

    dfs(0);
    return 0;
}
