#include <stdio.h>
#include <string.h>

struct Students{
	char name[50];
	int age;
	char phoneNumber[15];
};

int main (){
	int n;
	printf("Nhap so luong sinh vien: ");
	scanf("%d" , &n);
	getchar();
	
	struct Students danhSach[n];
	for (int i = 0; i < n; i++) {
        printf("\n NHAP THONG TIN SINH VIEN THU %d \n", i + 1);

        printf("Nhap ten: ");
        fgets(danhSach[i].name, sizeof(danhSach[i].name), stdin);
        danhSach[i].name[strcspn(danhSach[i].name, "\n")] = '\0'; 

        printf("Nhap tuoi: ");
        scanf("%d", &danhSach[i].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(danhSach[i].phoneNumber, sizeof(danhSach[i].phoneNumber), stdin);
        danhSach[i].phoneNumber[strcspn(danhSach[i].phoneNumber, "\n")] = '\0';
    }
    
    printf("\n DANH SACH SINH VIEN LA: \n");
    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Ho ten: %s\n", danhSach[i].name);
        printf("Tuoi: %d\n",danhSach[i].age);
        printf("So dien thoai: %s\n", danhSach[i].phoneNumber);
    }
	
	return 0;
}

