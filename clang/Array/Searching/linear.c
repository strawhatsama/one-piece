#include<stdio.h>

 void linearSearch(int arr[],int n,int key) {

    int found = -1; // not found 
    for(int i=0;i<n;i++) {

        if(arr[i]==key) {

            found =i;

            printf("Found %d at index number %d\n",key,i);

            break;
        }

    }

      if(found ==-1){

        printf("No such key found\n");}
}

    int main() {

        int arr[] = {10,20,30,40,23,456,234,596,230,124,128,298,345,346,678,689};

        int n = 16;

        linearSearch(arr,n,678);

        return 0;

    }


        


