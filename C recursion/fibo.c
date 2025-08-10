#include <stdio.h>
void fib(int a, int b, int n);
int main(){
    int n;
    printf("Enter n\n");
    scanf("%d", &n);
    int a=0;
    int b=1;
    printf("The series: \n");
    if(n>=1){
        printf("%d\n", a);
    }
    if(n>=2){
        printf("%d\n", b);
    }
    
    fib(a,b,n);
    return 0;
}

    void fib(int a, int b, int n){
    if(n<=2){
        return;
    }
    int c = a+b;
    printf("%d\n", c);
    fib(b,c,n-1);
    return;
}