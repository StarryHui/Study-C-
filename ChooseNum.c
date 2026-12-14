#include <stdio.h>

int n,k;
int path[25];
int num[25];
int cnt=0;

int isprime(int num){
    for(int i=2;i*i<=num;i++){
        if(num%i == 0) return 0;
    }
    return 1;
}

void dfs(int step,int start){
    if(step == k){
        int sum=0;
        for(int i=0;i<k;i++){
            sum+=path[i];
        }

        if(isprime(sum)){
            cnt++;
        }
        return;
    }

    for(int i=start;i<n;i++){
        path[step]=num[i];
        dfs(step+1,i+1);
    }
}

int main(){
    scanf("%d %d",&n,&k);

    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }

    dfs(0,0);

    printf("%d",cnt);
    return 0;
}
