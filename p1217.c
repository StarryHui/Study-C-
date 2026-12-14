#include <stdio.h>

int isprime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i == 0) return 0;
    }
    return 1;
}

int is_rev(int n){
    int temp=n;
    int rev=0;
    while(temp != 0){
        rev=rev*10+temp%10;
        temp/=10;
    }
    if(rev == n) return 1;
    return 0;
}

int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    if(b>9989899) b=9989899;
    for(int i=a;i<=b;i++){
        if(i%2 == 1){
            if(is_rev(i)){
                if(isprime(i)) printf("%d\n",i);
            }
        }
    }
    return 0;
}
