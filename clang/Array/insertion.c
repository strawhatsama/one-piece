#include<stdio.h>

int main() {

    int arr[10]={10,20,30,40,50}; 


    // arr[10] = {10,20,30,40,50,0,0,0,0,0};
    // shift every element from 30 one place right 
    //arr[10] = {10,20,_,30,40,50,0,0,0,0};

    for(int i=5;i>=2;i--){

        arr[i+1]=arr[i];

    }

    arr[2]=4;

    for(int i=0;i<6;i++) {

        printf("%d\n",arr[i]);

    }


    return 0;

}