
#include <stdio.h>

struct student_details {
    int id;
    char grade;
    char name[20];
    char address[30];
    int marks[5];
};

int main() {

    // Method 1: Individual Structure Variables

    struct student_details s1 = {101, 'A', "Hari", "Lalitpur", {90,92,94,95,98}};
    struct student_details s2 = {102, 'B', "Shalin", "Ktm", {70,80,74,75,76}};
    struct student_details s3 = {103, 'C', "Aakansha", "Bhaktapur", {60,63,64,65,67}};

    printf("INDIVIDUAL STRUCTURE VARIABLES\n");

    // Student 1
    printf("\nID: %d\n", s1.id);
    printf("Name: %s\n", s1.name);
    printf("Address: %s\n", s1.address);
    printf("Grade: %c\n", s1.grade);
    printf("Marks: ");

    for (int i = 0; i < 5; i++) {
        printf("%d ", s1.marks[i]);
    }

    // Student 2
    printf("\n\nID: %d\n", s2.id);
    printf("Name: %s\n", s2.name);
    printf("Address: %s\n", s2.address);
    printf("Grade: %c\n", s2.grade);
    printf("Marks: ");

    for (int i = 0; i < 5; i++) {
        printf("%d ", s2.marks[i]);
    }

    // Student 3
    printf("\n\nID: %d\n", s3.id);
    printf("Name: %s\n", s3.name);
    printf("Address: %s\n", s3.address);
    printf("Grade: %c\n", s3.grade);
    printf("Marks: ");

    for (int i = 0; i < 5; i++) {
        printf("%d ", s3.marks[i]);
    }


    // Method 2: Array of Structures

    struct student_details students[5] = {
        {104, 'A', "Shyam", "Lalitpur", {90,92,93,95,98}},
        {105, 'B', "Rita", "Boudha", {80,82,84,85,88}},
        {106, 'C', "Mina", "Tokha", {50,52,53,55,58}},
        {107, 'D', "Rita", "Kalanki", {40,42,43,45,58}},
        {108, 'E', "Gita", "Balkhu", {20,22,13,45,8}}
    };

    printf("\n\nARRAY OF STRUCTURES\n");

    for (int i = 0; i < 5; i++) {

        printf("\n\nID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Address: %s\n", students[i].address);
        printf("Grade: %c\n", students[i].grade);
        printf("Marks: ");

        for (int j = 0; j < 5; j++) {
            printf("%d ", students[i].marks[j]);
        }
    }

    return 0;
}
