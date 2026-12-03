/*
Define a structure Student (roll_no, name, marks). Write a C program to:
    Accept data of 5 students.
    Store it in a file using fwrite().
    Read the file using fread() and display student details whose marks are above 75.
*/

#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main(){
    struct Student s[5], temp;
    FILE *fp;
    int i;

    fp = fopen("student.csv", "w");

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of student %d\n", i+1);

        printf("Roll number: "); scanf("%d", &s[i].roll_no);
        printf("Name: "); scanf("%s", s[i].name);
        printf("Marks: "); scanf("%f", &s[i].marks);

        fprintf(fp, "%d %s %.2f\n", s[i].roll_no, s[i].name, s[i].marks);
    }

    fclose(fp);

    fp = fopen("student.csv", "r");

    printf("\n--- Students Scoring Above 75 ---\n");
    printf("\nRoll_No Name \tMarks");

    while(fscanf(fp, "%d %s %f", &temp.roll_no, temp.name, &temp.marks) != EOF)
    {
        if(temp.marks > 75)
        {
            printf("\n%d \t%s \t%.2f ", temp.roll_no, temp.name, temp.marks);
        }
    }

    fclose(fp);
    return 0;
}