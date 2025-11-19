#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct SinhVien {
    char name[50];
    int age;
    char phone[11];
};

int main() {
    struct SinhVien sv;

    printf("Nhap ten sinh vien: ");
    fgets(sv.name, sizeof(sv.name), stdin);
    sv.name[strcspn(sv.name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);
    getchar(); 
    printf("Nhap so dien thoai: ");
    fgets(sv.phone, sizeof(sv.phone), stdin);
    sv.phone[strcspn(sv.phone, "\n")] = 0;
    printf("\n---------- Thong tin sinh vien ----------\n");
    printf("Ho va ten: %s\n", sv.name);
    printf("Tuoi: %d\n", sv.age);
    printf("So dien thoai: %s\n", sv.phone);

    return 0;
}

