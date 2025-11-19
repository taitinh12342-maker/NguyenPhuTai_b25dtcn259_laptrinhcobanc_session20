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
    int pos;
    printf("\nNhap vi tri can chen (0 - %d): ", currentSize);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > currentSize) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }
    struct Student newStudent;
    printf("\n=== Nhap thong tin sinh vien can chen ===\n");

    printf("Nhap ID: ");
    scanf("%d", &newStudent.id);
    getchar();
    printf("Nhap ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0;
    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = 0;
    if (currentSize < 50) {
        for (int i = currentSize; i > pos; i--) {
            students[i] = students[i - 1];
        }
        students[pos] = newStudent;
        currentSize++;
    } else {
        printf("Mang da day, khong the chen sinh vien!\n");
        return 0;
    }

    printf("\n===== DANH SACH SINH VIEN SAU KHI CHEN =====\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("Phone: %s\n\n", students[i].phoneNumber);
    }

    return 0;
}

