#include<stdio.h>

 // arr[] = {10,20,30,40,50,60};


 void binary(int arr[],int n,int key) {

    int low = 0;

    int high = n-1;

    int   found =-1;

    for(int i=0;i<n;i++){ 
 
        int mid = (low+high)/2;

        if(arr[mid]==key){

            printf("found %d at index number %d",key,mid);
            found =1;

            break;

        }

        else if(arr[mid]>key){

            high = mid-1;

        }

        else { low = mid+1;

        }

    }


     if(found==-1) {

        printf("No such element found");
        }

}


int main() {

    int arr[]={10,20,30,40,50,60};
    int n = sizeof(arr)/sizeof(arr[0]);


    binary(arr,n,121/2);

    return 0;

}

    