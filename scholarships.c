#include <stdio.h>

struct Student{
    int id;
    int chinese;
    int math;
    int english;
    int sum;
};

int isBetter(struct Student a,struct Student b){
    if(a.sum != b.sum){
        return a.sum > b.sum;
    }
    if(a.chinese != b.chinese){
        return a.chinese > b.chinese;
    }
    return a.id < b.id;
}

void sort(int n,struct Student stu[]){
    for(int i=0;i<n;i++){
        int max=i;
        for(int j=i+1;j<n;j++){
            if(isBetter(stu[j],stu[max])) max=j;
        }

        if(max != i){
            struct Student temp=stu[i];
            stu[i]=stu[max];
            stu[max]=temp;
        }
    }
}

int main(){
    int n;
    if(scanf("%d",&n) != 1) return 0;

    struct Student stu[n];

    for(int i=0;i<n;i++){
        stu[i].id=i+1;
        scanf("%d %d %d",&stu[i].chinese,&stu[i].math,&stu[i].english);
        stu[i].sum = stu[i].chinese + stu[i].math + stu[i].english;
    }

    sort(n,stu);

    for(int i=0;i<5 && i<n;i++){
        printf("%d %d\n",stu[i].id,stu[i].sum);
    }
    return 0;
}
