#include<stdio.h>
 

void powerset(char arr[],int n,int index , char subset[],int sublen) {

    // Base case : 


    if(index==n) { 
        
        printf("{");

        for(int i=0;i<sublen;i++) {

            printf("%c",subset[i]);
        }

        printf("}\n");
        return;


    }

           
    // Case 1. Exclude arr[index]

    powerset(arr,n,index+1,subset,sublen);

    //Case 2. Include

    subset[sublen]=arr[index];

    powerset(arr,n,index+1,subset,sublen+1);

}


int main() {

    char arr[]={'a','b','c'};
    char subset[3];
    int n=3;


    powerset(arr,n,0,subset,0);

    return 0;

}


   


