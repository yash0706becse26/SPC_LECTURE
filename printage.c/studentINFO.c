#include <stdio.h>
int main() {
char name[100];
char course[50];
int rollNumber, age;
printf("Enter full name: ");
fgets(name, sizeof(name), stdin);

printf("Enter roll number: ");
scanf("%d", &rollNumber);
printf("Enter age: ");
scanf("%d", &age);
while (getchar() != '\n');//This clears the leftover newline before using fgets().
printf("Enter course: ");
fgets(course, sizeof(course), stdin);
printf("\n===== Registration Details =====\n");
printf("Name : %s", name);
printf("Roll Number : %d\n", rollNumber);
printf("Age : %d\n", age);
printf("Course : %s\n", course);
return 0;
}