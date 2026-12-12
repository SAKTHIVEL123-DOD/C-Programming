#include<stdio.h>
#include "numUtils.h"

int main(){
    int evenCheck = isEven(92489);
    int fact = factorial(10);
    int primeNum = isPrime(15);
    int arr[] = {10,20,30,40,50};
    int size = sizeof(arr) / sizeof(arr[0]);
    if(evenCheck == 1){
         printf("%d is a even number\n",92489);
    }
    else{
        printf("%d is a odd number\n",92489);
    }
    printf("%d\n",fact);
    if(primeNum == 1){
        printf("%d is a not a prime number\n",15);
    }
    else if(primeNum == 2){
        printf("%d is a prime number\n",15);
    }
    else{
        printf("%d is a prime number\n",15);
    }
    printArray(arr,size);
    return 0;
}