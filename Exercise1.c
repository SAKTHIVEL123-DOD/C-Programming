#include<stdio.h>
int main(){
    int foodBillAmount;
    float tax = foodBillAmount * 0.1;
    float tip = foodBillAmount* 0.15;
    printf("Enter the food bill amount :");
    scanf("%d",&foodBillAmount);
    printf("Total amount :%2f",(foodBillAmount + tax + tip));
    return 0;
}