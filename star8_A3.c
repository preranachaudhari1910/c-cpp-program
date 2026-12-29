  /*  +  
    +  +  
   +  +  +  
  +  +  +  +  
 +  +  +  +  +  
  +   +   +  
    +   +  
      +        */


#include<stdio.h>
int main()
{
    int A= 6;
    int a=6;
    while(a>=1)
    {
       
       
        int b=1;
        while(b<=a)
        {
            printf(" ");
            b++;

        }

        
        int c=1;
        while(c<=(A-a))
        {
             printf("+  ");
             c++;
        }

        printf("\n");
        a--;
    }
   


    
    int D= A-3;
    int d=D;
    while(d>=1)
    {
       
        printf(" ");
        int e=1;
        while(e<=(D-d))
        {
            printf("  ");
            e++;

        }

        
        int f=1;
        while(f<=d)
        {
            
             printf(" +  ");
             f++;
        }

        printf("\n");
        d--;
    }
     return(0);

}