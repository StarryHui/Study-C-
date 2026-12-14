#include <stdio.h>
#include <stdlib.h>

int n,m;
int a[10005];
int path[10005];
int vis[10005];
int cnt=0;
int started=0;

void dfs(int step){
    if(step == n){
        if(started == 0) started=1;
        else {
            cnt++;
            if(cnt == m){
                for(int i=0;i<n;i++){
                    printf("%d%c",path[i],i==n-1 ? '\n':' ');
                }
                exit(0);
            }
        }
        return;
    }

    int begin=started ? 1:a[step];

    for(int i=begin;i<=n;i++){
        if(vis[i] == 0){
            vis[i]=1;
            path[step]=i;
            dfs(step+1);
            vis[i]=0;
        }
    }
}

int main(){
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    dfs(0);
    return 0;
}
