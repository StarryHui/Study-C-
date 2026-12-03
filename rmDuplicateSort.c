#include <stdio.h>

int  rmDuplicate(int a[],int rm[],int n){
    int cnt[1005]={0};

    for(int i=0;i<n;i++){
        cnt[a[i]]++;
    }

    int k=0;

    for(int i=1;i<=1000;i++){
        if(cnt[i]>0) {
            rm[k++]=i;
        }
    }
    return k;
}

int main(){
    int n;
    if(scanf("%d",&n) != 1) return 0;
    int a[n],rm[n];

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    int cnt=rmDuplicate(a,rm,n);

    printf("%d\n",cnt);
    for(int i=0;i<cnt;i++){
        if(i!=0) printf(" ");
        printf("%d",rm[i]);
    }

    return 0;
}
