#include <stdio.h> 
 
void step1(int *p, int* q) { 
   
    *p =* p + 5; 
    *q =* p + *q; 
    // printf("before shuffle: p: %p  q: %p\n" ,p,q);
    p = q; 
    // printf("after shuffle: p: %p  q: %p\n" ,p,q);
    *p =* p + 10; 
    // printf("value of p and q: *p:%d  *q:%d\n",*p,*q);
} 
 
void step2(int **p, int *q) { 
    **p =* *p + 20; 
    *p = q; 
    **p =* *p + 5; 
} 
 
void step3(int *p, int* *q) { 
    *p =* p + **q; 
    printf("\nval p%d: val q: %d\n",*p,**q);

    printf("\nadd p:%p  add q:%p\n",p,**q);

    printf("*q: %p\n",*q);
    printf("&p: %p\n",&p);
    *q = &p; 
    printf("add p:%p  add q:%p\n",&p,**q);    
    **q =* *q + 10; 
} 
 
int main() { 
    int a = 10; 
    int b = 20; 
    int *x = &a; 
    int *y = &b; 
    // printf("%p\t%p \n",&x,&y);

    step1(x, y); 
    // printf("%p\t%p \n",&x,&y);
    
    step2(&x, y); 
    // printf("%d %d\n", a, b); 
    // printf("%d %d\n", *x,* y);

    printf("add b:%p x:%p add a:%p y:%p addx:%p,add y%p:\n",&b,x,&a,y,&x,&y);

    printf("%d %d %d %d",b,*x,a,*y);

    // printf("%p %p",y,&x);
    step3(y, &x); 
    printf("\n\n\n");
 
    printf("%d %d\n", a, b); 
    printf("%d %d\n", *x,* y); 
 
    return 0; 
}