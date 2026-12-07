#include <stdio.h>

int a,b,c;
int vis[10];
int path[9];
int cnt=0;

void triple(int step){
    if(step == 9){
        int x=path[0]*100+path[1]*10+path[2];
        int y=path[3]*100+path[4]*10+path[5];
        int z=path[6]*100+path[7]*10+path[8];

        if(x*b == y*a && y*c == z*b){
            printf("%d %d %d\n",x,y,z);
            cnt++;
        }
        return;
    }

    for(int i=1;i<=9;i++){
        if(vis[i] == 0){
            vis[i] = 1;
            path[step]=i;
            triple(step+1);
            vis[i]=0;
        }
    }
}

int main(){
    scanf("%d %d %d",&a,&b,&c);

    if(a==0){
        printf("No!!!\n");
        return 0;
    }

    triple(0);

    if(cnt == 0){
        printf("No!!!\n");
    }
    return 0;
}
