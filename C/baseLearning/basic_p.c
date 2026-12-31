#include <stdio.h>

int main(void){
    char h[6] = "hello";
    char x = h[0];
    printf("x from h[0] = %c | value %d \n",x,x);
    x++;
    printf("x++         = %c | value %d // because x recive value ASCII code by Character\n",x,x);

    printf("\n --------- \nw = word\n*p = w \n");
    char w[5] = "word";
    char *p = w;
    printf("p from *p = w with p = %p that addr w[0]\n",p);
    printf("*p from w = %c | value %d \n",*p,*p);
    printf("\n --- \n");
    
    printf("*p++ = %c\n",*p+1);
    printf("p+1 addr w[1]= %p with *p+1 = %c\n",p+1,*p+1);

}