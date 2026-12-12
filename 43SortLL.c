#include <stdio.h>

typedef struct Node{

    int value;
    struct Node *next;
}Node;

int main(){


    Node n1, n2, n3, n4, n5,n6,n7,n8;

    n1.value = 2;
    n2.value = 1;
    n3.value = 0;
    n4.value = 0;
    n5.value = 1;
    n6.value = 1;
    n7.value = 2;
    n8.value = 0;

    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;
    n4.next = &n5;
    n5.next = &n6;
    n6.next = &n7;
    n7.next = &n8;
    n8.next = NULL;

    Node *head = &n1;

    while(head -> next != NULL){
        printf("%d ",head -> value);
        head = head -> next;
        if(head -> next == NULL){
            printf("%d", head -> value);
        }
    }

    printf("\n\n");

    head = &n1;
    Node *previous = NULL;
    Node *current = &n1;
    Node *Next = current -> next;
    
    int found = 0;
    while(Next != NULL){
        found = 0;
        while(Next != NULL){
            if((current -> value > Next -> value) && (Next -> next != NULL)){
                
                if(previous == NULL){
                    found = 1;
                    head = current -> next;
                    Node *temp = Next -> next;
                    Next -> next = current;
                    current -> next = temp;
                    previous = Next;

                    current = current;
                    Next = current -> next;
                }
                else{
                    found = 1;
                    previous -> next = Next;
                    Node *temp = Next -> next;
                    Next -> next = current;
                    current -> next = temp;
                    
            
                    previous = Next;
                    current = current;
                    Next = current -> next;
                }
            }
            else if((current -> value > Next -> value) && (Next -> next == NULL)){
                found = 1;
                previous -> next = Next;
                Next -> next = current;
                current -> next = NULL;
                

                previous = Next;
                current = current;
                Next = NULL;
            }

            else{
                previous = current;
                current = previous -> next;
                Next = current -> next;
            }
        }
        previous = NULL;
        current = head;
        Next = current -> next;

        if(found == 0){
            Next = NULL;
        }
    }

    while(head -> next != NULL){
        printf("%d ",head -> value);
        head = head -> next;
        if(head -> next == NULL){
            printf("%d", head -> value);
        }
    }

    return 0;
}