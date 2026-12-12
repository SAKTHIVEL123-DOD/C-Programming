#include <stdio.h>
int main(int words, char *arr[]){
    int numArr[10];
    numArr[0] = 0;
    if(words > 3){
        printf("check the input?");
        return 1;
    }
    else{
        for(int i = 0; i < 2; i++){
                int result = 0;
                int j = 0;
                while(arr[i+1][j] != '\0'){
                    result = (result*10) + (arr[i+1][j] - '0');
                    j++;
                } 
                numArr[i] = result;
        }
    }
    printf("mulltiply of two numbers : %d",numArr[0]*numArr[1]);
    return 0;
}