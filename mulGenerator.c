#include<stdio.h>

int add(){
        int a=3;
        int b=10;
        int c=a+b;
        return c;
    }
int main(){
    int N;
    int sum = 0;
    printf("Enter the positive integer :");
    scanf("%d",&N);
    int num = N;
    printf("Multiple table for %d\n",N);
    for(int i = 1; i <= 10; i++){
        int total = N*i;
        printf("%d * %d = %d\n",N,i,total);
    }
    printf("Summary");
    while(num > 0){
        sum += num;
        num--;
    }
    printf("sum of numbers from 1 to %d = %d\n",N,sum);
    printf("\n%d",add());
    return 1;  
}
