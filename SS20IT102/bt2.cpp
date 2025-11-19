#include <stdio.h>
#include <string.h>

struct Students{
	char name[50];
	int age;
	char phoneNumber[10];
};

int main (){
	struct Students student;
	
	printf("Nhap ten sinh vien: ");
	fgets(student.name , sizeof(student.name) , stdin);
	
	printf("Nhap tuoi sinh vien: ");
	scanf("%d" , &student.age);
	
	printf("Nhap SDT sinh vien: ");
	scanf("%s" , &student.phoneNumber);
	
	printf("\n---THONG TIN SINH VIEN---\n");
	printf("Ho ten sinh vien la: %s" , student.name);
	printf("Tuoi sinh vien la: %d\n" , student.age);
	printf("SDT cua sinh vien la: %s\n" , student.phoneNumber);
	
	return 0;
}
 
