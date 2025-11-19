#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B",   21, "0987654321"},
        {3, "Le Van C",     19, "0378429134"},
        {4, "Pham Thi D",   22, "0857392011"},
        {5, "Hoang Van E",  18, "0965123477"}
    };

    int count = 5;
    int searchId;
    int found = -1;
    printf("Nhap id sinh vien muon sua: ");
    scanf("%d", &searchId);
    getchar();
    for (int i = 0; i < count; i++) {
        if (sv[i].id == searchId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", searchId);
    } else {
        printf("\nTim thay sinh vien! Moi ban sua thong tin:\n");

        printf("Nhap ten moi: ");
        fgets(sv[found].name, sizeof(sv[found].name), stdin);
        sv[found].name[strcspn(sv[found].name, "\n")] = 0; 

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);
        getchar();
    }
    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < count; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone: %s\n", sv[i].phoneNumber);
    }

    return 0;
}

