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

    int idFind;
    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &idFind);
    getchar(); // clear buffer

    int index = -1;
    for (int i = 0; i < currentSize; i++) {
        if (list[i].id == idFind) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("\n>> Khong tim thay sinh vien co id = %d\n", idFind);
    } else {
        printf("\n>> Da tim thay sinh vien. Moi ban nhap thong tin moi.\n");

        printf("Nhap ten moi: ");
        fgets(list[index].name, 50, stdin);
        list[index].name[strcspn(list[index].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &list[index].age);
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               list[i].id, list[i].name, list[i].age, list[i].phoneNumber);
    }

    return 0;
}

