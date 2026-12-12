// #include <stdio.h>

// typedef enum{

//     OFF = 1,
//     LOW,
//     MEDIUM,
//     HIGH
// }fanSpeed;

// int main(){
    
//     int userInput;

//     puts("Tell about the current fan speed ?\n1. OFF\n2. LOW\n3.MEDIUM\n4. HIGH");
//     puts("Enter the fan speed : ");
//     scanf("%d", &userInput);

//     switch((fanSpeed)userInput){
//         case OFF:

//             puts("Fan is off!");
//             break;
//         case LOW:

//             puts("Fan's speed is low!");
//             break;
//         case MEDIUM:

//             puts("Fan's speed is medium!");
//             break;
//         case HIGH:

//             puts("Fan's speed is HIGH!");
//             break;
//         default:

//             puts("Select the current position of fan speed !");
//             break;


//     }
//     return 0;
// }


// #include <stdio.h>
// #include <stdint.h>

// typedef struct{

//     float temperature;
//     uint8_t humidity;
//     uint8_t is_raining;
// }weatherData;

// int main(){

//     printf("%zu", sizeof(weatherData));
//     return 0;
// }

// #include <stdio.h>

// typedef enum{

//     GRADE_FAIL = 0,
//     GRADE_PASS,
//     GRADE_FIRST_CLASS,
//     GRADE_DISTINCTION,
//     GRADE_COUNT
// }grade;

// char *GRADE_RESULT[GRADE_COUNT] = {"Fail", "Pass", "First Class", "Distinction"};

// int main(){

//     int mark;
//     puts("Enter the mark : ");
//     scanf("%d", &mark);

//     if(mark <= 40){
//         printf("%s", GRADE_RESULT[GRADE_FAIL]);
//     }
//     else if(mark >= 40 && mark <= 59){
//         printf("%s", GRADE_RESULT[GRADE_PASS]);
//     }
//     else if(mark >= 60 && mark <= 74){
//         printf("%s", GRADE_RESULT[GRADE_FIRST_CLASS]);
//     }
//     else if(mark >= 75 && mark <= 100){
//         printf("%s", GRADE_RESULT[GRADE_DISTINCTION]);
//     }
//     else{
//         puts("Check the mark!");
//     }
//     return 0;
// }


// #include <stdio.h>

// typedef enum{

//     GRADE_FAIL = 0,
//     GRADE_PASS,
//     GRADE_FIRST_CLASS,
//     GRADE_DISTINCTION,
//     GRADE_COUNT
// }grade;

// char *GRADE_RESULT[GRADE_COUNT] = {"Fail", "Pass", "First Class", "Distinction"}; 

// int main(){

//     int mark;
//     puts("Enter the mark : ");
//     scanf("%d", &mark);

//     grade student_grade;

//     if(mark < 40){
//         student_grade = GRADE_FAIL;
//     }
//     else if(mark >= 40 && mark <=59){
//         student_grade = GRADE_PASS;
//     }
//     else if(mark >= 60 && mark <= 74){
//         student_grade = GRADE_FIRST_CLASS;
//     }
//     else if(mark >= 75 && mark <= 100){
//         student_grade = GRADE_DISTINCTION;
//     }
//     else{
//         puts("Enter the valid mark!");
//         return 1;
//     }

//     printf("Student Result : %s",GRADE_RESULT[student_grade]);

//     return 0;
// }

// #include <stdio.h>

// typedef enum{
//     GEAR_NUETRAL = 0,
//     GEAR_1 = 20,
//     GEAR_2 = 40,
//     GEAR_3 = 60,
//     GEAR_4 = 100
// }carGear;

// int main(){

//     int current_speed;
//     puts("Enter the current speed of the car : ");
//     scanf("%d", &current_speed);

//     carGear selected_gear;

//     if(current_speed < 0){
//         puts("give the valid input!");
//         return 1;
//     }
//     else if(current_speed == 0){
//         selected_gear = GEAR_NUETRAL;
//     }
//     else if(current_speed > 0 && current_speed <= 20){
//         selected_gear = GEAR_1;
//     }
//     else if(current_speed > 20 && current_speed <= 40){
//         selected_gear = GEAR_2;
//     }
//     else if(current_speed > 40 && current_speed <= 60){
//         selected_gear = GEAR_3;
//     }
//     else if(current_speed > 60 && current_speed <= 100){
//         selected_gear = GEAR_4;
//     }
//     else{
//         puts("Check the input!");
//         return 1;
//     }

//     switch(selected_gear){
//         case GEAR_NUETRAL:

//             printf("Car's speed is 0", GEAR_NUETRAL);
//             break;

//         case GEAR_1:

//             printf("Shift to Gear - 1 (Max Limit : %d)", GEAR_1);
//             break;

//         case GEAR_2:
//             printf("Shift to Gear - 2 (Max Limit : %d)", GEAR_2);
//             break;
        
//         case GEAR_3:
//             printf("Shift to Gear - 3 (Max Limit : %d)", GEAR_3);
//             break;
        
//         case GEAR_4:
//             printf("Shift to Gear - 4 (Max Limit : %d)", GEAR_4);
//             break;

//         default:
//             puts("Check speed of the car!");
//             return 1;
        
//     }
//     return 0;
// }


// #include <stdio.h>

// enum status{

//     PLACED,
//     PROCESSING,
//     SHIPPED,
//     DELIVERED
// };

// int main(){

//     enum status orderedStatus;

//     orderedStatus = SHIPPED;
//     printf("Integer value : %d\n", orderedStatus);

//     switch(orderedStatus){

//         case PLACED:

//             puts("Your order is placed!");
//             break;
        
//         case PROCESSING:

//             puts("Your order is processing!");
//             break;

//         case SHIPPED:

//             puts("Your order is shipped!");
//             break;

//         case DELIVERED:

//             puts("Your order is delivered successfully!");
//             break;

//         default:

//             puts("Error the valid status!");
//     }
//     return 0;
// }


// #include <stdio.h>

// enum paymentStatus{

//     PAYMENT_SUCCESS = 200,
//     PAYMENT_PENDING = 102,
//     PAYMENT_FAILED =  400,
//     PAYMENT_REFUND = 201

// };


// int main(){
    
//     enum paymentStatus currentPayment;
//     currentPayment = PAYMENT_FAILED;

//     printf("Payment Code : %d\n", PAYMENT_FAILED);

//     switch(currentPayment){

//         case PAYMENT_SUCCESS:

//             printf("Payment Status : Success");
//             break;

//         case PAYMENT_PENDING:

//             printf("Payment Status : Pending");
//             break;

//         case PAYMENT_FAILED:

//             printf("Payment Status : Failed");
//             break;

//         case PAYMENT_REFUND:

//             printf("Payment Status : Refund");
//             break;

//         default:

//             puts("Not matched the status code!");
//     }
//     return 0;
// }


// #include <stdio.h>

// enum TicketPriority{
    
//     LOW,
//     MEDIUM,
//     HIGH = 10,
//     CRITICAL,
//     EMERGENCY
// };

// int main(){

//     enum TicketPriority CurrentPriority;
//     CurrentPriority = CRITICAL;

//     printf("Integer value : %d\n", CurrentPriority);

//     switch(CurrentPriority){

//         case LOW:

//             puts("low");
//             break;

//         case MEDIUM:

//             puts("Medium");
//             break;

//         case HIGH:

//             puts("High");
//             break;

//         case CRITICAL:

//             puts("Critical");
//             break;

//         case EMERGENCY:

//             puts("Emergency");
//             break;

//         default:

//             puts("Wrong input!");
//     }
//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// enum departments{

//     HR,
//     FINANCE,
//     DEVELOPMENT,
//     TESTING
// };

// struct employee{

//     char name[20];
//     int employee_id;
//     enum departments department;
// };

// char *departments[] = {"HR", "FINANCE", "DEVELOPMENT", "TESTING"};

// void emp_details(struct employee emp){

//     printf("Employee ID : %d\n", emp.employee_id);
//     printf("Employee Name : %s\n", emp.name);
//     printf("Department Code : %d\n", emp.department);
//     printf("Department : %s", departments[emp.department]);
// }
// int main(){

//     struct employee emp;

//     strcpy(emp.name, "Sakthivel");
//     emp.employee_id = 100;
//     emp.department = DEVELOPMENT;
    
//     emp_details(emp);

//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// enum Department{

//     HR,
//     FINANCE,
//     DEVELOPMENT,
//     TESTING
// };

// struct Employee{

//     char name[20];
//     enum Department department;
//     int employee_id;
// };

// const char *departmentNames[] = {"HR", "FINANCE", "DEVELOPMENT", "TESTING"};

// void Employee_details(struct Employee emp[], int n){

//     puts("All Employees");
//     for(int i = 0; i < n; i++){
//         printf("%s - %s\n", emp[i].name, departmentNames[emp[i].department]);
//     }
// }

// void search(struct Employee emp[], int n){
//     puts("Development Employees :");
//     for(int i = 0; i < n; i++){
//         if(emp[i].department == DEVELOPMENT){
//             printf("%s - %s\n", emp[i].name, departmentNames[emp[i].department]);
//         }    
//     }
// }

// int main(){

//     int n = 5;
//     struct Employee emp[n];
//     for(int i = 0; i < n; i++){
//         printf("Enter the employee details %d\n", i + 1);
//         printf("Employee ID : ");
//         scanf("%d", &emp[i].employee_id);
//         getchar();
//         printf("Enter the employee name : ");
//         fgets(emp[i].name, sizeof(emp[i].name), stdin);
//         emp[i].name[strcspn(emp[i].name, "\n")] = '\0';
//         printf("Enter the department code \n0 - HR\n1 - FINANCE\n2 - DEVELOPMENT\n3 - TESTING\n : ");
//         scanf("%d", &emp[i].department);
//     }

//     Employee_details(emp, n);
//     search(emp, n);

//     return 0;
// }


#include <stdio.h>

enum OrderState{

    PLACED,
    PROCESSING,
    SHIPPED,
    DELIVERED
};

struct Order{

    int orderId;
    enum OrderState state;
};

const char *OrderStateNames[] = {"PLACED", "PROCESSING", "SHIPPED", "DELIVERED"};

void processOrder(struct Order *order){

    switch((*order).state){
        
        case PLACED:

            puts("After processing : ");
            puts("PROCESSING\n");
            order -> state = PROCESSING;
            break;

        case PROCESSING:

            puts("After processing : ");
            puts("SHIPPED\n");
            order -> state = SHIPPED;
            break;

        case SHIPPED:

            puts("After processing : ");
            puts("DELIVERED\n");
            order -> state = DELIVERED;
            break;

        case DELIVERED:

            puts("After processing again : ");
            puts("Order already delivered\n");
            break;

        default:

            puts("State is wrong!");
    }
}

int main(){

    struct Order order;
    order.orderId = 100;
    order.state = PLACED;

    printf("Initial State : %s\n\n", OrderStateNames[order.state]);

    processOrder(&order);
    processOrder(&order);
    processOrder(&order);
    processOrder(&order);

    return 0;
}

    // #include <stdio.h>

    // enum Permission{

    //     READ = 1,
    //     WRITE = 2,
    //     DELETE = 4,
    //     EXECUTE = 8
    // };

    // int main(){

    //     int userPermission = READ | WRITE | EXECUTE;

    //     puts("User Permissions :");
    //     if(userPermission & READ){
    //         printf("READ : YES\n");
    //     }
    //     if(userPermission & WRITE){
    //         printf("WRITE : YES\n");
    //     }
    //     if(userPermission & DELETE){
    //         printf("DELETE : YES\n");
    //     }
    //     if(userPermission & EXECUTE){
    //         printf("EXECUTE : YES\n");
    //     }

    //     printf("%zu", sizeof(enum Permission));
    //     return 0;
    // }


// #include <stdio.h>

// enum traffic_signal{
//     RED_SIGNAL = 1,  //1
//     YELLOW_SIGNAL, //2
//     GREEN_SIGNAL //3
// };

// int main(){

//     enum traffic_signal signal;

//     int current_signal;
//     puts("Current Signal?");
//     puts("1. red signal");
//     puts("2.yellow signal");
//     puts("3.green signal");

//     puts("Enter the choice : ");
//     scanf("%d", &current_signal);

//     switch(current_signal){

//         case RED_SIGNAL:

//             puts("Stop");
//             break;

//         case YELLOW_SIGNAL:

//             puts("Wait");
//             break;

//         case GREEN_SIGNAL:

//             puts("Go");
//             break;


//     }

//     printf(" size of enum %zu", sizeof(signal));
//     return 0;
// }