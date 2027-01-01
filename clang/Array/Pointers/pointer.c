#include<stdio.h>

 int main() {

    char *names[3]={"Ram","Shyam","Alex"}; // this works damnn
   

     // %s  demands a memory address so that it can go there and print until it hits \0 
    printf("%s\n",names[0]);
    printf("%s\n",names[1]);

    printf("%s\n",names[2]);

    return 0;

 }