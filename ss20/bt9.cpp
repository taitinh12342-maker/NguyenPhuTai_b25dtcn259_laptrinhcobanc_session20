#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};
void printMenu(struct Dish menu[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d. ID: %d, Name: %s, Price: %.2f\n",
               i, menu[i].id, menu[i].name, menu[i].price);
    }
}
void insertDish(struct Dish menu[], int *size, int pos) {
    if (*size >= 100) {
        printf("Menu da day, khong the them!\n");
        return;
    }
    if (pos < 0 || pos > *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    struct Dish newDish;
    printf("Nhap ID: ");
    scanf("%d", &newDish.id);
    getchar();
    printf("Nhap ten: ");
    fgets(newDish.name, sizeof(newDish.name), stdin);
    newDish.name[strcspn(newDish.name, "\n")] = 0;
    printf("Nhap price: ");
    scanf("%f", &newDish.price);

    for (int i = *size; i > pos; i--) {
        menu[i] = menu[i - 1];
    }
    menu[pos] = newDish;
    (*size)++;
}

void editDish(struct Dish menu[], int size, int pos) {
    if (pos < 0 || pos >= size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("=== Sua mon an o vi tri %d ===\n", pos);

    printf("Nhap ID moi: ");
    scanf("%d", &menu[pos].id);
    getchar();
    printf("Nhap ten moi: ");
    fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = 0;
    printf("Nhap price moi: ");
    scanf("%f", &menu[pos].price);
}
void deleteDish(struct Dish menu[], int *size, int pos) {
    if (pos < 0 || pos >= *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < *size - 1; i++) {
        menu[i] = menu[i + 1];
    }
    (*size)--;
}
void sortPriceDesc(struct Dish menu[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (menu[i].price < menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}
void sortPriceAsc(struct Dish menu[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (menu[i].price > menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}
void linearSearch(struct Dish menu[], int size, char key[]) {
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (strcasecmp(menu[i].name, key) == 0) {
            printf("Tim thay tai vi tri %d: ID=%d, Name=%s, Price=%.2f\n",
                   i, menu[i].id, menu[i].name, menu[i].price);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay!\n");
}
int binarySearch(struct Dish menu[], int size, char key[]) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcasecmp(menu[mid].name, key);

        if (cmp == 0)
            return mid;
        else if (cmp < 0)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    struct Dish menu[100] = {
        {1, "Pho", 30000},
        {2, "Com Tam", 35000},
        {3, "Bun Bo", 40000},
        {4, "Hu Tieu", 28000},
        {5, "Mi Quang", 45000}
    };

    int size = 5;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. In menu\n");
        printf("2. Them phan tu\n");
        printf("3. Sua phan tu\n");
        printf("4. Xoa phan tu\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem theo ten\n");
        printf("7. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {

        case 1:
            printMenu(menu, size);
            break;

        case 2: {
            int pos;
            printf("Nhap vi tri can them: ");
            scanf("%d", &pos);
            insertDish(menu, &size, pos);
            break;
        }

        case 3: {
            int pos;
            printf("Nhap vi tri can sua: ");
            scanf("%d", &pos);
            editDish(menu, size, pos);
            break;
        }

        case 4: {
            int pos;
            printf("Nhap vi tri can xoa: ");
            scanf("%d", &pos);
            deleteDish(menu, &size, pos);
            break;
        }

        case 5: {
            int opt;
            printf("\na. Giam dan theo price (1)");
            printf("\nb. Tang dan theo price (2)");
            printf("\nChon: ");
            scanf("%d", &opt);

            if (opt == 1) sortPriceDesc(menu, size);
            else if (opt == 2) sortPriceAsc(menu, size);
            else printf("Lua chon khong hop le!\n");

            break;
        }

        case 6: {
            int opt;
            char key[50];

            printf("\nNhap ten can tim: ");
            fgets(key, sizeof(key), stdin);
            key[strcspn(key, "\n")] = 0;

            printf("\na. Tuyen tinh (1)");
            printf("\nb. Nhi phan (2)");
            printf("\nChon: ");
            scanf("%d", &opt);
            getchar();

            if (opt == 1) {
                linearSearch(menu, size, key);
            } else if (opt == 2) {
                for (int i = 0; i < size - 1; i++) {
                    for (int j = i + 1; j < size; j++) {
                        if (strcasecmp(menu[i].name, menu[j].name) > 0) {
                            struct Dish temp = menu[i];
                            menu[i] = menu[j];
                            menu[j] = temp;
                        }
                    }
                }

                int index = binarySearch(menu, size, key);
                if (index != -1)
                    printf("Tim thay tai vi tri %d: ID=%d, Name=%s, Price=%.2f\n",
                           index, menu[index].id, menu[index].name, menu[index].price);
                else
                    printf("Khong tim thay!\n");

            } else {
                printf("Lua chon khong hop le!\n");
            }

            break;
        }

        case 7:
            printf("Thoat chuong trinh.\n");
            break;

        default:
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}

