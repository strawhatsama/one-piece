#include<stdio.h>

// An element is a leader in an array if it is greater than all the elements to it's right 

// here we assume that rightmost is always gonna be array


// the idea is that find the max rightmost element after the element to be checked 

// if that element is greater than maximum value then it is greater than all elements to it's right


 void leader(int arr[],int n){

      printf("Leaders:");
      int max =arr[n-1];

      for(int i=0;i<n;i++){


        if(arr[n-i-1]>=max){

            printf("%d ",arr[n-1-i]);
            max = arr[n-i-1];

        }

    }


}



int main() {

    int arr[]={2,3,9,10,12,8,6,5};

    int n=8;

    leader(arr,8);

    return 0;

}
