#include <stdio.h>
int fact(int n, int f);
int main(){
    int n;
    printf("n?\n");
    scanf("%d", &n);
    int f = 1;
    printf("%d",fact(n,f));
    return 0;
}

int fact(int n,int f){
    if(n==1 || n==0){
        return f;
    }
    f = f * n;
    return fact(n-1,f); 
}



