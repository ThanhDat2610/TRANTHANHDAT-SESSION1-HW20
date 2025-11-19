#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv = {"Nguyen Van A", 20, "0901234567"};

    printf("Thong tin sinh vien:\n");
    printf("Name: %s | Age: %d | Phone: %s\n", sv.name, sv.age, sv.phoneNumber);

    return 0;
}
