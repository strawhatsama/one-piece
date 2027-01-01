#include<stdio.h>

int main() {


    int arr[10]={10,20,30,40,50};

    // remove element number 3 so we need 10 , 20, 40, 50

    for(int i=2;i<=3;i++) {

        arr[i] = arr[i+1]; }// 30 becomes 40 , and 40 becomes 50

        for(int i=0;i<4;i++){

            printf("%d\n",arr[i]);

        }




        return 0;
    }