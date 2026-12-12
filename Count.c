#include <stdio.h>
void change(char ch[]){
    int len;
    int Lcount = 0;
    int Ucount = 0;
    int Dcount = 0;
    for(len = 0; *(ch+len) != '\0'; len++);
    for(int i = 0; i < len; i++){
        if(*(ch+i) >= 'a' && *(ch+i) <= 'z'){
            Lcount++;
        }
         if(*(ch+i) >= 'A' && *(ch+i) <= 'Z'){
            Ucount++;
        }
        if(ch[i] >= '0' && ch[i] <= '9'){
            Dcount++;
        }
    }
    printf("Lower case count , uppercase count , Digit count : %d, %d, %d",Lcount,Ucount,Dcount);
}
int main(){
    char ch[] = "ehehd87930DFGRTHl";
    
    change(ch);
    return 0;
}