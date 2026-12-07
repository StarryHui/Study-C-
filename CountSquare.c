#include <stdio.h>

int main(){
    long long n,m;
    scanf("%lld %lld",&n,&m);

    long long square=0;
    long long min_side=n<m ? n:m;
    for(long long k=1;k<=min_side;k++){
        square+=(n-k+1)*(m-k+1);
    }

    long long total=((n*(n+1)/2) * (m*(m+1)/2));

    long long rectangle=total-square;

    printf("%lld %lld\n",square,rectangle);
    return 0;
}
