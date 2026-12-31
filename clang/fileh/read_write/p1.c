#include<stdio.h>

int main() {

    // Let's continue with test.txt file and we will overwrite it's content using w+

    FILE *fp = fopen("test.txt","w+");

    // put strings using fputs 


 
/*  ---------Things to Remember ----------

     While learning a function , a tool , or syntax or an alogrithm keep the following things in mind
     
     
        1. Isolate the use case 
        
        2. No printf statements to make it fancy or look cool
        
        3. No time and attention wastage on user input
        
        4. Strip down the function,tool,syntax or algo down to it's direct use . Use it without any fluff around it */



  if(fputs("This is the beginning of our journey\n",fp)==EOF || fputs("We have our following primary targets:\n",fp)==EOF 
             
               || fputs("1. Competitive programming\n",fp)==EOF || fputs("2.Maths Olympiad\n",fp)==EOF ||

                  fputs("3. AI/ML\n",fp)==EOF || fputs("4.Python\n",fp)==EOF || fputs("5.Linux\n",fp)==EOF

                  || fputs("6.English\n",fp)==EOF) { perror("Cannot write\n");}



                  // Rewind the pointer all the way to beginning

                  rewind(fp);

// 2. reading and printing the result using fgets ( return type is a pointer)

 

        char s[10000];
        
        while(fgets(s,1000,fp)!=NULL){

            printf("%s",s);

        }



        fclose(fp);
        fp=NULL;

        return 0;

    }

    

