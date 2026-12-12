
// #include <stdio.h>

// int main() {
//     char ch = getchar();
//     printf("the input character is : %c",ch);

//     return 0;
// }
// # include<stdio.h>
// int main(){
//     putchar('A');
//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int ch;
//     while((ch = getchar()) != EOF){
//         putchar(ch);
//     }
//     return 0;
// }
// #include <stdio.h>
// int getchar(char a){
//     char a = 'c';
//     return fgetc(stdin)+a;
// }

// int main(){
//     char ch = getchar(char a);
//     putchar(ch);
//     return 0;
// }
// #include <stdio.h>
// int main(){
//     char str[10];
//     for(int i = 0; i < 10; i++){
//         str[i] = getchar();
//     }
//     puts("you enter the string : ");
//     puts(str);
//     return 0;
// }
#include <stdio.h>

int main() {
    char buffer[100];
    char name[] = "Kalam";
    int age = 25;
    float salary = 45000.50;

    // printf மாதிரி தான், ஆனால் முதல் Parameter ஒரு Array ஆக இருக்கும்!
    sprintf(buffer, "Name: %s, Age: %d, Salary: %.2f", name, age, salary);

    // இப்போது 'buffer' என்ற Variable-க்குள் மொத்த வாக்கியமும் சேமிக்கப்பட்டுவிட்டது!
    printf("Buffer content: %s\n", buffer);

    return 0;
}