#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student arr[50];
    int i;

    for (i = 0; i < 5; i++) {
        arr[i].id = i + 1;
        printf("Nhap ten: ");
        scanf(" %[^\n]", arr[i].name);
        printf("Nhap tuoi: ");
        scanf("%d", &arr[i].age);
        printf("Nhap so dien thoai: ");
        scanf(" %[^\n]", arr[i].phoneNumber);
    }

    printf("\nDanh sach sinh vien:\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }

    return 0;
}
