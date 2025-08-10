#include <stdio.h>
int isp(int n, int i);
int main(){
    int  n;
    printf("Enter the num\n");
    scanf("%d", &n);
    if(isp(n,n/2) == 1)
    printf("Yes\n");
    else 
    printf("No\n");
    return 0;
}
int isp(int n, int i){
    if(n<=1)
    return 0;
    if(i==1)
    return 1;
    if(n%i==0)
    return 0;
    return isp(n, i-1);
}