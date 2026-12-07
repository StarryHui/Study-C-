#include <stdio.h>

int n;
int spice[10];
int ans[60000][10];
int cnt=0;

void dfs(int step,int sum){
    if(sum>n || sum+(10-step)*3 < n){
        return;
    }

    if(step == 10){
        if(sum == n){
            for(int i=0;i<10;i++){
                ans[cnt][i] = spice[i];
            }
            cnt++;
        }
        return;
    }

    for(int i=1;i<=3;i++){
        spice[step]=i;
        dfs(step+1,sum+i);
    }
}

int main(){
    if(scanf("%d",&n) != 1) return 0;

    if(n<10 || n>30){
      printf("0\n");
      return 0;
    }

    dfs(0,0);

    printf("%d\n",cnt);
    for(int i=0;i<cnt;i++){
        for(int j=0;j<10;j++){
            printf("%d%c",ans[i][j],j == 9 ? '\n' : ' ');
        }
    }
    return 0;
}
