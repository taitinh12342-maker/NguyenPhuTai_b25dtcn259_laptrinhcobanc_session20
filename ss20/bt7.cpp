#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50];
    int currentSize = 5;

    printf("=== Nhap du lieu 5 sinh vien ban dau ===\n");
    for (int i = 0; i < currentSize; i++) {
        printf("\n--- Nhap sinh vien thu %d ---\n", i + 1);

        printf("Nhap ID: ");
        scanf("%d", &students[i].id);
        getchar();

        printf("Nhap ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = 0;
    }
    int deleteId, foundIndex = -1;

    printf("\nNhap ID sinh vien can xoa: ");
    scanf("%d", &deleteId);
    for (int i = 0; i < currentSize; i++) {
        if (students[i].id == deleteId) {
            foundIndex = i;
            break;
        }
    }
    if (foundIndex == -1) {
        printf("\nKhong tim thay sinh vien co ID %d\n", deleteId);
    } else {
        for (int i = foundIndex; i < currentSize - 1; i++) {
            students[i] = students[i + 1];
        }
        currentSize--;

        printf("\nDa xoa sinh vien co ID %d thanh cong!\n", deleteId);
    }
    printf("\n===== DANH SACH SINH VIEN SAU KHI XOA =====\n");

    if (currentSize == 0) {
        printf("Danh sach trong!\n");
    } else {
        for (int i = 0; i < currentSize; i++) {
            printf("ID: %d\n", students[i].id);
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Phone: %s\n\n", students[i].phoneNumber);
        }
    }

    return 0;
}

