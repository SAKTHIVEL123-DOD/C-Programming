#include<stdio.h>
int main(){
    int score;
    printf("Enter your exam score :");
    scanf("%d",&score);
    if(score >= 90 && score <= 100){
        printf("Grade: A\n");
        printf("Passed");
    }
    else if(score >= 80 && score <= 89){
        printf("Grade: B\n");
        printf("Passed");
    }
    else if(score >= 70 && score <= 79){
        printf("Grade: C");
        printf("Passed");
    }
    else if(score >= 60 && score <= 69){
        printf("Grade: D");
        printf("Passed");
    }
    else{
        printf("Grade: F");
        printf("Fail");
    }
    return 0;
}