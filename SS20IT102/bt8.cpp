#include <stdio.h>
#include <string.h>

struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct SinhVien list[50] = {
        {1, "Nguyen Van A", 20, "0901234567"},
        {2, "Tran Thi B", 21, "0909876543"},
        {3, "Le Van C", 19, "0912345678"},
        {4, "Pham Thi D", 22, "0934567890"},
        {5, "Hoang Van E", 20, "0987654321"}
    };

    int currentSize = 5;

    if (currentSize >= 50) {
        printf("Mang da day, khong the chen sinh vien moi!\n");
        return 0;
    }

    int position;
    printf("Nhap vi tri can chen (0 - %d): ", currentSize);
    scanf("%d", &position);

    if (position < 0 || position > currentSize) {
        printf("Vi tri chen khong hop le!\n");
        return 0;
    }

    struct SinhVien sv;


    sv.id = currentSize + 1;

    getchar(); 

    printf("Nhap ten: ");
    fgets(sv.name, 50, stdin);
    sv.name[strcspn(sv.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(sv.phoneNumber, 15, stdin);
    sv.phoneNumber[strcspn(sv.phoneNumber, "\n")] = '\0';

    for (int i = currentSize; i > position; i--) {
        list[i] = list[i - 1];
    }

    list[position] = sv;
    currentSize++;

    printf("\n===== DANH SACH SINH VIEN SAU KHI CHEN =====\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               list[i].id, list[i].name, list[i].age, list[i].phoneNumber);
    }

    return 0;
}

