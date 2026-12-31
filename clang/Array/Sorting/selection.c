#include<stdio.h>

void selection(int arr[],int n){

    for(int i=0;i<n-1;i++) {

        int idx =i;

        for(int j=i+1;j<n;j++) {

            if(arr[j]<arr[idx]){

                idx =j;

            }

        }


        int temp = arr[i];
        arr[i]=arr[idx];
        arr[idx]=temp;

    }

 

    for(int i=0;i<n;i++){

        printf("%d ",arr[i]);

    }

}


int main() {

    int arr[]={12,23,2,4,13,11,8};

    int n=7;

    selection(arr,7);

    return 0;
}