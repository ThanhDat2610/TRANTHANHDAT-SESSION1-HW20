	#include <stdio.h>
#include <string.h>

#define MAX 50

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
} Student;

void printStudents(Student arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("SV %d:\n", i);
        printf("  ID: %d\n", arr[i].id);
        printf("  Name: %s\n", arr[i].name);
        printf("  Age: %d\n", arr[i].age);
        printf("  Phone: %s\n\n", arr[i].phoneNumber);
    }
}

int main() {
    Student students[MAX] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Nguyen Van B", 21, "0987654321"},
        {3, "Le Thi C", 19, "0334567890"},
        {4, "Tran Van D", 22, "0771234567"},
        {5, "Pham Thi E", 20, "0559876543"}
    };

    int size = 5;
    Student newStudent;

    printf("Nhap ID: ");
    scanf("%d", &newStudent.id);

    getchar();
    printf("Nhap ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);

    getchar();
    printf("Nhap phone: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = 0;

    students[size] = newStudent;
    size++;

    printStudents(students, size);

    return 0;
}
