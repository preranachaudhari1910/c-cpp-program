/*swap three numbers*/

#include<stdio.h>
int main()
{

    int a = 10;
    int b = 11;
    int c = 12;
    int d;

    printf("\n\n VALUES BEFORE SWAPING\n\n");

printf ("value %d is stored at %d\n",a,&a);
printf ("value %d is stored at %d\n",b,&b);
printf ("value %d is stored at %d\n",c,&c);


    d = c;
    c = b;
    b = a;
    a = d;
    

    printf("\n\n VALUES AFTER SWAPING\n\n");

    printf ("value %d is stored at %d\n",a,&a);
printf ("value %d is stored at %d\n",b,&b);
printf ("value %d is stored at %d\n",c,&c);

return(0);
}