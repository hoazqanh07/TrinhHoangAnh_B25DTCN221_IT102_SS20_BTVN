#include <stdio.h>
#include <string.h>


struct Student{
	char name[50];
	int age;
	char phoneNumber[10];
};

int main (){
	struct Student sinhvien;
	strcpy(sinhvien.name , "Trinh Hoang Anh");
	sinhvien.age = 18;
	strcpy(sinhvien.phoneNumber , "078910JQKA");
	
	printf("Ten sinh vien la: %s\n" , sinhvien.name);
	printf("Tuoi sinh vien la: %d\n" , sinhvien.age);
	printf("SDT sinh vien la: %s\n" , sinhvien.phoneNumber);
	return 0;
}
 
