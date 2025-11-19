#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct SinhVien{
	char id[20];
	char name[20];
	int age;
	char phone[11];
};
int main(){
	struct SinhVien sv[5];
	  for (int i = 0; i < 5; i++) {
        printf("\n==== Nhap thong tin sinh vien %d ====\n", i + 1);
        printf("Nhap id: ");
        fgets(sv[i].id, sizeof(sv[i].id), stdin);
        sv[i].id[strcspn(sv[i].id, "\n")] = 0;
        printf("Nhap ten: ");
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = 0; 
        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);
        getchar();
        printf("Nhap so dien thoai: ");
        fgets(sv[i].phone, sizeof(sv[i].phone), stdin);
        sv[i].phone[strcspn(sv[i].phone, "\n")] = 0;
    }
       printf("\n\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Id: %s\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phone);
    }
}

