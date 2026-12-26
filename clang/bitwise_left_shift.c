#include<stdio.h>


int main() {
// the use of 1<< j and & basically how to use it 



//1. Left shift << 

/* look at what happens 


 integer              1<<j              new integer
 
 001                   001                      1 
 
 001                   010                      2
 
 001                   100                      4
 
 0001                  1000                      8
 
 
 
  notice how efficiently it generated powers of 2  */







  for(int i=0;i<112;i++) {

    printf("2^%d = %d",i,1<<i); 

    printf("\n");

  }

  return 0;

}