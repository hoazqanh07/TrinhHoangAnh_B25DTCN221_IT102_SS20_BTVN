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

    int idDelete;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &idDelete);

    int index = -1;
    for (int i = 0; i < currentSize; i++) {
        if (list[i].id == idDelete) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("\n>> Khong ton tai sinh vien co id = %d\n", idDelete);
    } else {
        for (int i = index; i < currentSize - 1; i++) {
            list[i] = list[i + 1];
        }

        currentSize--;
        printf("\n>> Da xoa sinh vien co id = %d\n", idDelete);
    }

    printf("\n===== DANH SACH SINH VIEN SAU KHI XOA =====\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               list[i].id, list[i].name, list[i].age, list[i].phoneNumber);
    }

    return 0;
}

