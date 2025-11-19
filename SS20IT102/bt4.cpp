#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student list[50];  

    int n = 5;          
    printf("=== NHAP THONG TIN 5 SINH VIEN ===\n");

    for (int i = 0; i < n; i++) {
        list[i].id = i + 1; 

        printf("\nSinh vien thu %d:\n", i + 1);
        printf("Nhap ten: ");
        fgets(list[i].name, sizeof(list[i].name), stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0'; 

        printf("Nhap tuoi: ");
        scanf("%d", &list[i].age);
        getchar(); 

        printf("Nhap so dien thoai: ");
        fgets(list[i].phoneNumber, sizeof(list[i].phoneNumber), stdin);
        list[i].phoneNumber[strcspn(list[i].phoneNumber, "\n")] = '\0';
    }

    printf("\n=== DANH SACH SINH VIEN ===\n");
    for (int i = 0; i < n; i++) {
        printf("\nID: %d\n", list[i].id);
        printf("Ten: %s\n", list[i].name);
        printf("Tuoi: %d\n", list[i].age);
        printf("SDT: %s\n", list[i].phoneNumber);
    }

    return 0;
}

