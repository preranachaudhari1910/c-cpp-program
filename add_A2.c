/*give addition of all the number between 1 to 21*/

#include<stdio.h>
int main()
{
    int a=1;
     int b= 0;
    while(a<=21)
    {
        
        b= b+a;
        
        a++;
    }
    printf("add=%d\n ",b);
   return(0);

}