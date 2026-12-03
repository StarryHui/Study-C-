#include <stdio.h>
#include <stdlib.h>


int a[100005];

int cmp(const void *p1,const void *p2){
    int num1=*(const int *)p1;
    int num2=*(const int *)p2;
    if(num1 < num2) return -1;
    if(num1 > num2) return 1;
    return 0;
}

int main(){
    int n;
    if(scanf("%d",&n) != 1) return 0;

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    qsort(a,n,sizeof(int),cmp);

    for(int i=0;i<n;i++){
        if(i!=0) printf(" ");
        printf("%d",a[i]);
    }

    return 0;
}
