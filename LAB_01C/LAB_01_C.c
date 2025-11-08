#include <stdio.h>
#include <string.h>
struct Student {
    int roll;
    char name[50];
    int age;
    float marks;
};
void bubbleSort(struct Student s[], int n) {
    int i, j;
    struct Student temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (s[j].marks < s[j + 1].marks){
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
}
void main() {
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    struct Student s[n];
    for (i = 0; i < n; i++) {
        printf("\nEnter details of student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Age: ");
        scanf("%d", &s[i].age);
        printf("Average Marks: ");
        scanf("%f", &s[i].marks);
    }
    bubbleSort(s, n);
    printf("\nDescending Order:\n");
    for (i = 0; i < n; i++) {
        printf("\nRoll: %d\nName: %s\nAge: %d\nAverage Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].age, s[i].marks);
    }
}
