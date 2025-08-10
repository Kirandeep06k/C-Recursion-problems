#include <stdio.h>
int sum(int n, int s);
int main(){
    int n;
    printf("n?\n");
    scanf("%d", &n);
    int s = 0; 
    int sm = sum(n, s);
    printf("%d", sm);   
    return 0;
}

int sum(int n, int s){
    if(n==0){
        return s;
    }
    s = s + n;
    return sum(n-1, s);
}