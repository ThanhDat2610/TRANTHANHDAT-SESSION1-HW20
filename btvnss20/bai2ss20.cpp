#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv;

    printf("Nhap ten: ");
    scanf(" %[^\n]", sv.name);
    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);
    printf("Nhap so dien thoai: ");
    scanf(" %[^\n]", sv.phoneNumber);

    printf("\nThong tin sinh vien:\n");
    printf("Name: %s | Age: %d | Phone: %s\n", sv.name, sv.age, sv.phoneNumber);

    return 0;
}
