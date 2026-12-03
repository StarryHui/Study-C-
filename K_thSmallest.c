#include <stdio.h>

int a[5000005];

void qselect(int a[],int l,int r,int k){
    if(l>=r) return ;

    int pivot=a[(l+r)/2];
    int i=l-1;
    int j=r+1;

    while(i<j){
        do i++; while(a[i] < pivot);
        do j--; while(a[j] > pivot);

        if(i<j){
            int temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }

    if(k<=j)qselect(a,l,j,k);
    else qselect(a,j+1,r,k);
}

int main(){
    int n,k;
    if(scanf("%d %d",&n,&k) != 2) return 0;

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    qselect(a,0,n-1,k);

    printf("%d",a[k]);
    return 0;
}
