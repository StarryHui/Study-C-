#include <stdio.h>

int main(){
    int n,m;
    if(scanf("%d %d",&n,&m) != 2) return 0;
    int cnt[1005]={0},vote;

    for(int i=0;i<m;i++){
        if((scanf("%d",&vote) == 1) && (1<=vote && vote<=999)){
            cnt[vote]++;
        }
    }

    int first=1;
    for(int i=1;i<=n;i++){
        while(cnt[i]>0){
            if(!first){
                printf(" ");
            }
            printf("%d",i);
            first=0;
            cnt[i]--;
        }
    }
    return 0;
}
