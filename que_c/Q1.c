#include <stdio.h>
int sod(int N,int sum){
    if(N==0){
        return sum;
    }
    sum = sum + (N % 10);
    return sod(N / 10,sum);
}
int main() {
    int N;
    scanf("%d",&N);

printf("%d",sod(N,0));
    return 0;
}
