#include <stdio.h>
void print_p(int num, int c, int n);
int isprime(int num, int i);
int main(){
    int  n;
    printf("Enter the n\n");
    scanf("%d", &n);
    print_p(2, 1, n);
    return 0;
}
 void print_p(int num, int c, int n){
    if(c>n)
    return;

    if(isprime(num, 2)){
        printf("%d\t", num);
        print_p(num+1, c+1, n);
    }
    else{
        print_p(num+1, c, n);
    }
 }

 int isprime(int num, int i){
    if(num<=1)
    return 0;

    if(i*i>num)
    return 1;

    if(num%i==0)
    return 0;

    return isprime(num, i+1);
 }