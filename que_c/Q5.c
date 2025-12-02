#include <stdio.h>

int a=5;
int b=4;
int c=10;


int main() {

    if(a>b&&a>c){
        printf("%d is largest",a);
    }

    else if (c>b&&c>a)
          {
        printf("%d is largest",c);
    }
    else{
    printf("%d is largest",b);
    }

    return 0;
}