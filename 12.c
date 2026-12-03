/*
Write a program to store values of 10 students record using structure. Use function to store record and print the record
*/
#include <stdio.h>

struct student{
    int roll;
    char name[50];
};

void input(struct student s[], int size){
    int i;

    for(i = 0; i < size; i++){
        printf("\nEnter details of student %d\n", i+1);
        printf("Enter UID: "); scanf("%d", &s[i].roll);
        printf("Enter Name: "); scanf("%s", s[i].name);

    }
}

void display(struct student s[], int size){
    int i;

    printf("\n--- Student Records ---\n");
    printf("\nUID \tName");

    for(i = 0; i < size; i++){
        printf("\n%d", s[i].roll);
        printf("\t%s", s[i].name);
    }
}

int main(){
    struct student s[10];
    int size;

    printf("Enter no. student entries : ");
    scanf("%d",&size);

    input(s,size);
    display(s,size);

    return 0;
}