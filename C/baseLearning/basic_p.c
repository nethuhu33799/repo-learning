#include <stdio.h>

int main(void){
    char h[6] = "hello";
    char x = h[0];
    printf("x from h[0] = %c | value %d \n",x,x);
    x++;
    printf("x++         = %c | value %d // because x recive value ASCII code by Character\n",x,x);

    printf("\n ---- 1 ----- \nchar w[5] = \"word\"\nchar *p = w \n");
    
    char w[5] = "word";
    char *p = w;
    printf("p from *p = %c with p = %p that addr w[0]\n",*p,p);
    printf("*p > use %%c from *p = w character: %c | *p > use %%d value char ASCII: %d \n",*p,*p);
    
    printf("\n -- 2 -- \n");
    printf("original  :  %s, \n",p);
    printf("*p   use %%c = %c, value: %d\n",*p,*p);
    printf("*p+1 use %%c = %c, value: %d,reason for not \"o\" because *p recive ASCII value before puse 1\n",*p+1,*p+1);
    printf("p+1  addr w[1]= %p with *p+1 = %c\n",(void*)(p+1),*(p+1));

    char first = *p++; // it same *p+1
    printf("1. *p++ = %c | value ASCII : char %d\n",first,first);
    // char second = *(p+1);
    // printf("1. *p++ = %c | value ASCII : char %d\n",first,first);
}