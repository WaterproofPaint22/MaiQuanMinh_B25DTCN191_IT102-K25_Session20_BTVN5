#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0901234567"},
        {2, "Tran Thi B",   19, "0902345678"},
        {3, "Le Van C",     21, "0903456789"},
        {4, "Pham Thi D",   22, "0904567890"},
        {5, "Do Van E",     20, "0905678901"}
    };
    int currentSize = 5;
    int searchId;
    int foundIndex = -1;
    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &searchId);
    for (int i = 0; i < currentSize; i++) {
        if (students[i].id == searchId) {
            foundIndex = i;
            break;
        }
    }
    if (foundIndex == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", searchId);
    } else { printf("Nhap ten moi: ");
        getchar();
        fgets(students[foundIndex].name, sizeof(students[foundIndex].name), stdin);
        students[foundIndex].name[strcspn(students[foundIndex].name, "\n")] = '\0';
        printf("Nhap tuoi moi: ");
        scanf("%d", &students[foundIndex].age);
        printf("\nDa cap nhat thong tin sinh vien!\n");
    }
    printf("\nDANH SACH SINH VIEN:n");
    for (int i = 0; i < currentSize; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }
    return 0;
}
