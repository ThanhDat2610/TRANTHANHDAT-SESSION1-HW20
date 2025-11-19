#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    float price;
} Dish;

void printMenu(Dish a[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d. id: %d, name: %s, price: %.2f\n", i+1, a[i].id, a[i].name, a[i].price);
    }
}

void addAt(Dish a[], int *n, Dish x, int pos) {
    if(pos < 0 || pos > *n) return;
    for(int i = *n; i > pos; i--) a[i] = a[i-1];
    a[pos] = x;
    (*n)++;
}

void editAt(Dish a[], int n, int pos, Dish x) {
    if(pos < 0 || pos >= n) return;
    a[pos] = x;
}

void deleteAt(Dish a[], int *n, int pos) {
    if(pos < 0 || pos >= *n) return;
    for(int i = pos; i < *n - 1; i++) a[i] = a[i+1];
    (*n)--;
}

void sortDecrease(Dish a[], int n) {
    for(int i = 0; i < n - 1; i++)
        for(int j = i + 1; j < n; j++)
            if(a[i].price < a[j].price) {
                Dish t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
}

void sortIncrease(Dish a[], int n) {
    for(int i = 0; i < n - 1; i++)
        for(int j = i + 1; j < n; j++)
            if(a[i].price > a[j].price) {
                Dish t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
}

int linearSearch(Dish a[], int n, char key[]) {
    for(int i = 0; i < n; i++)
        if(strcmp(a[i].name, key) == 0) return i;
    return -1;
}

int binarySearch(Dish a[], int n, char key[]) {
    int l = 0, r = n - 1;
    while(l <= r) {
        int m = (l + r) / 2;
        int c = strcmp(a[m].name, key);
        if(c == 0) return m;
        if(c > 0) r = m - 1;
        else l = m + 1;
    }
    return -1;
}

int main() {
    Dish menu[100] = {
        {1, "Pho", 30000},
        {2, "Bun cha", 40000},
        {3, "Com tam", 35000},
        {4, "My xao", 25000},
        {5, "Lau", 150000}
    };
    int n = 5, choice;

    do {
        printf("\nMENU\n");
        printf("1. In danh sach\n");
        printf("2. Them phan tu\n");
        printf("3. Sua phan tu\n");
        printf("4. Xoa phan tu\n");
        printf("5. Sap xep theo price\n");
        printf("6. Tim kiem theo name\n");
        printf("7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        if(choice == 1) {
            printMenu(menu, n);
        }

        else if(choice == 2) {
            Dish x;
            int pos;
            printf("Nhap id: "); scanf("%d", &x.id);
            printf("Nhap name: "); scanf("%s", x.name);
            printf("Nhap price: "); scanf("%f", &x.price);
            printf("Nhap vi tri chen: "); scanf("%d", &pos);
            addAt(menu, &n, x, pos);
        }

        else if(choice == 3) {
            Dish x;
            int pos;
            printf("Nhap vi tri sua: "); scanf("%d", &pos);
            printf("Nhap id: "); scanf("%d", &x.id);
            printf("Nhap name: "); scanf("%s", x.name);
            printf("Nhap price: "); scanf("%f", &x.price);
            editAt(menu, n, pos, x);
        }

        else if(choice == 4) {
            int pos;
            printf("Nhap vi tri xoa: ");
            scanf("%d", &pos);
            deleteAt(menu, &n, pos);
        }

        else if(choice == 5) {
            int c;
            printf("1. Giam dan theo price\n");
            printf("2. Tang dan theo price\n");
            scanf("%d", &c);
            if(c == 1) sortDecrease(menu, n);
            else sortIncrease(menu, n);
        }

        else if(choice == 6) {
            int c;
            char key[50];
            printf("Nhap ten mon: ");
            scanf("%s", key);
            printf("1. Tim kiem tuyen tinh\n2. Tim kiem nhi phan\n");
            scanf("%d", &c);
            int k;
            if(c == 1) k = linearSearch(menu, n, key);
            else k = binarySearch(menu, n, key);
            if(k == -1) printf("Khong tim thay\n");
            else printf("Tim thay tai vi tri %d\n", k);
        }

    } while(choice != 7);

    return 0;
}
