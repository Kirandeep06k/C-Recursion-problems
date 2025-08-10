#include <stdio.h>
int sum_of_digits(int n, int sum);
int main(){
    int n;
    printf("Enter the num\n");
    scanf("%d", &n);

    int sum = 0;
    printf("Sum : %d\n",  sum_of_digits(n, sum));
    return 0;
}


int sum_of_digits(int n, int sum){
    if(n==0){
        return sum;
    }
    int rem = n%10;
    sum = sum + rem;
    return sum_of_digits(n/10, sum);
}