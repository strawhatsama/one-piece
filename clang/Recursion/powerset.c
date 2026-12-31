#include<stdio.h>


   int main() {

    char arr[]={'a','b','c'};


    int ts = 1<<3;

    for(int i=0;i<ts;i++) {

        printf("{");

        for(int j=0;j<3;j++) {

            if(i &(1<<j)) {

                printf("%c ",arr[j]);

                

            }

        }        

        printf("}\n");

    }


    return 0;


}