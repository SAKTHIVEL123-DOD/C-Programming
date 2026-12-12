#include <stdio.h>
#include "numUtils.h"

int isEven(int n){
    if((n % 2) == 0){
        return 1;
    }
    else{
        return 2;
    }
}

int factorial(int n){
    if(n != 0){
        return n*factorial(n-1);
    }
    else{
        return 1;
    }
}

int isPrime(int n){
    if(n > 3){
        if(n % 2 || n % 3 || n % 5 == 0){
            return 1;
        }
        else{
            return 2;
        }
    }
    else{
        return 3;
    }
}

void printArray(int arr[], int size){
    printf("Array Values :\n");
    for(int i = 0; i < size; i++){
        printf("%d\n",arr[i]);
    }
}