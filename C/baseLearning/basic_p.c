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
    printf("p from *p = %c with p = %p that addr w[0]\n",*p,(void*)p);
    printf("*p > use %%c from *p = w character: %c | *p > use %%d value char ASCII: %d \n",*p,*p);
    
    printf("\n -- 2 -- \n");
    printf("original  :  %s, \n",p);
    printf("*p   use %%c = %c, value: %d\n",*p,*p);
    printf("*p+1 use %%c = %c, value: %d,reason for not \"o\" because *p receive ASCII value before plus 1\n",*p+1,*p+1);
    printf("p+0  addr w[0]= %p with *(p+0) = %c\n",(void*)(p),*(p));
    printf("p+1  addr w[1]= %p with *(p+1) = %c\n",(void*)(p+1),*(p+1));
    printf("p+2  addr w[2]= %p with *(p+2) = %c\n",(void*)(p+2),*(p+2));
    printf("p+3  addr w[3]= %p with *(p+3) = %c\n",(void*)(p+3),*(p+3));
    printf("p+4  addr w[4]= %p with *(p+4) = %c <-- it empty because it value 0 ASCII '\\0' null terminator\n",(void*)(p+4),*(p+4));

    char a[5] = "word";
    char *pa = a;
    char r1 = (*pa)++;
    printf("(*p)++ : r1=%c *p=%c a=%s\n", r1, *pa, a);  // r1=w *p=x a=xord
    
    char b[5] = "word";
    char *q = b;
    char r2 = *q++;
    printf("*q++   : r2=%c *q=%c b=%s\n", r2, *q, b);  // r2=w *q=o b=word
}