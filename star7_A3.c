/*    *   *   *   *   *   
        *   *   *   *   
         *   *   *   
           *   * 
             * 
            */

#include<stdio.h>
int main()
{
   int a=1;
   while(a<=5)
   {

    int b=1;
    while(b<a)
        {
             printf("  ");
             b++;
         }

             int c=1;
             while(c<=5-a+1)
        {
            printf("*   ");
            c++;
        }
        printf("\n");
        a++;

   }
   return(0);
}