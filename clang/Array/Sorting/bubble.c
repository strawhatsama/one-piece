#include<stdio.h>

void bubble(int arr[],int n){

    for(int i=0;i<n-1;i++){

        for(int j=0;j<n-1-i;j++) {

            if(arr[j]>arr[j+1]) {

                int temp = arr[j+1];

                arr[j+1]=arr[j];

                arr[j]=temp;

            }

        }

    }


    for(int i=0;i<n;i++) {

        printf("%d ",arr[i]);

    }

}



int main() {

    int arr[]={10,30,20,50,12,8,31,23};

    int n=8;

    bubble(arr,n);

    return 0;

}