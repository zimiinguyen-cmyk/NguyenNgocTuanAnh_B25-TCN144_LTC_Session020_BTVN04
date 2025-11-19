#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50];
    int count = 5;

    for (int i = 0; i < count; i++) {
        students[i].id = i + 1;

        printf("Nhap ten sinh vien %d: ", i + 1);
        getchar();
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;

        printf("Nhap tuoi sinh vien %d: ", i + 1);
        scanf("%d", &students[i].age);

        printf("Nhap so dien thoai sinh vien %d: ", i + 1);
        getchar();
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = 0;
    }

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}
