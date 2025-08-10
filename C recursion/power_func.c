#include <stdio.h>
#include <stdlib.h>
double power(int n, int x);
int main(){
    int n;
    int x;
    printf("Enter the base\n");
    scanf("%d", &n);
    printf("Enter the pow\n");
    scanf("%d", &x);
    if(x==0){
        printf("Result : 1");
        return 0;
    }
    if(n==0){
        if(x<1){
             printf("Result : Undefined. Please enter valid input.");
        return 0;
        }
        printf("Result : 0");
        return 0;
    }
    printf("Result : %.2lf\n", power(n,x));
    return 0;
}
double power(int n, int x){
    double p=1;
    for(int i=1; i<=abs(x); i++){
            p = p*n;
    }
    if(x<0){
        p=1/p;
    }
    return p;
    }
