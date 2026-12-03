#include <stdio.h>

    int a[10005];

    void qsort(int arr[],int l,int r){
        if(l>=r) return ;

        int pivot=arr[(l+r)/2];
        int i=l-1;
        int j=r+1;

        while(i<j){
            do i++; while (arr[i] < pivot);
            do j--; while (arr[j] > pivot);

            if(i<j){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }

        qsort(arr,l,j);
        qsort(arr,j+1,r);
    }

    int main(){
        int n;
        if(scanf("%d",&n) != 1) return 0;

        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }

        qsort(a,0,n-1);

        for(int i=0;i<n;i++){
            if(i!=0) printf(" ");
            printf("%d",a[i]);
        }
    return 0;
}
