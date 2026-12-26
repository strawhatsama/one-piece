#include<stdio.h>

// reverse a number 
// example : 3648 --> 8463


int reverse(int n , int rev) {

    if(n==0) { return rev;}


    return reverse(n/10,rev*10+(n%10));

}


int main() {

    int n;

    scanf("%d",&n);

    printf("Reverse of %d is %d\n",n,reverse(n,0));

    return 0;

}