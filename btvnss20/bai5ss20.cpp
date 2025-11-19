#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student arr[50] = {
        {1, "An", 20, "0901111111"},
        {2, "Binh", 21, "0902222222"},
        {3, "Chi", 19, "0903333333"},
        {4, "Dung", 22, "0904444444"},
        {5, "Em", 20, "0905555555"}
    };

    int currentSize = 5;
    int searchId;
    int found = -1;
    int i;

    printf("Nhap id ban muon sua: ");
    scanf("%d", &searchId);

    for (i = 0; i < currentSize; i++) {
        if (arr[i].id == searchId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien\n");
    } else {
        printf("Nhap ten moi: ");
        scanf(" %[^\n]", arr[found].name);
        printf("Nhap tuoi moi: ");
        scanf("%d", &arr[found].age);
    }

    printf("\nDanh sach sinh vien:\n");
    for (i = 0; i < currentSize; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }

    return 0;
}
