#include <stdio.h>
#include <math.h>
int main() {
    int n;
    int arr[100];
    int size;
    int inputIndex;
    do {
        printf("_____MENU_____\n ");
        printf("1.Nhap so phan tu va gia tri cho mang \n");
        printf("2.In ra gia tri cac phan tu trong mang theo dang (arr[0]=1,arr[1] = 5 …) \n");
        printf("3.Dem so luong cac so nguyen to co trong mang \n");
        printf("4.Tim gia tri nho thu 2 trong mang, ko sap xep mang \n");
        printf("5.Them 1 phan tu vao vi tri ngau nhien trong mang , phan tu moi them vao mang va vi tri them vao phai do nguoi dung nhap vao \n");
        printf("6.Xoa phan tu tai vi tri cu the(Nguoi dung nhap) \n");
        printf("7.Sap xep mang theo thu tu tang dan(Selection sort) \n");
        printf("8.Cho nguoi dung nhap vao 1 phan tu, tim kiem xem phan tu do co ton tai trong mang hay khong(Binary search) \n");
        printf("9.Xoa toan bo phan tu trung lap trong mang va hien thi toan bo phan tu doc nhat co o trong mang \n");
        printf("10.Dao nguoc thu tu cac phan tu trong mang \n");
        printf("11.Nhap so phan tu va gia tri cho mang \n");
        printf("Hay chon 1 so bat ki de thao tac: \n");
        scanf("%d",&n);
        switch(n) {
            case 1:
                printf("nhap so phan tu cho mang \n");
                scanf("%d",&size);
                for (int i=0;i<size;i++) {
                    printf("gia tri [%d]=",i);
                    scanf("%d",&arr[i]);
                }
                break;
            case 2:
                if (size==0) {
                    printf("chua co bat ki gia tri nao ton tai \n");
                }else {
                    for (int i=0;i<size;i++) {
                        printf(" [%d]=[%d]\n",i,arr[i]);
                    }
                }
                break;
            case 3:
                if (size==0) {
                    printf("chua co bat ki gia tri nao ton tai \n");

                }else {
                    int primeCount =0;
                    for (int i=0;i<size;i++) {
                        int num =arr[i];
                        int isPrime = 1;
                        if (num <2) {
                            isPrime = 0;
                        }else {
                            for (int j=2;j<=sqrt(num);j++) {
                                if (num%j==0) {
                                    isPrime = 0;
                                    break;
                                }
                            }
                        }
                        if (isPrime) {
                            primeCount++;
                        }
                    }
                    printf("so luong so nguyen to trong mang : %d \n",primeCount);
                }
                break;
            case 5:
                if (size>=100) {
                    printf("Mang da day \n");
                }else {
                    int addIndex, addValue;
                    printf("nhap vao vi tri can them (0->%d): ",size-1);
                    scanf("%d",&addIndex);
                    if (addIndex <0 || addIndex >size ) {
                        printf("vi tri khong hop le \n");
                        break;
                    }else {
                        printf("nhap gia tri can them \n");
                        scanf("%d",&addValue);
                        for (int i=size;i>addIndex;i--) {
                            arr[i]=arr[i-1];
                        }
                        arr[addIndex]=addValue;
                        size++;
                        printf("them thanh cong \n");
                    }
                }
                break;
            case 6:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &inputIndex);

                if (inputIndex < 0 || inputIndex >= size) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = inputIndex; i < size - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    size--;
                    printf("Xoa thanh cong!\n");
                }
                break;

            case 7:
                if (size == 0) {
                    printf("Chua co bat ki gia tri nao ton tai!\n");
                } else {
                    for (int i = 0; i < size - 1; i++) {
                        int minIndex = i;
                        for (int j = i + 1; j < size; j++) {
                            if (arr[j] < arr[minIndex]) {
                                minIndex = j;
                            }
                        }
                        if (minIndex != i) {
                            int temp = arr[i];
                            arr[i] = arr[minIndex];
                            arr[minIndex] = temp;
                        }
                    }
                    printf("Mang sau khi sap xep tang dan (Selection Sort):\n");
                    for (int i = 0; i < size; i++) {
                        printf("[%d] = %d\n", i, arr[i]);
                    }
                }
                break;
            case 8: {
                int x, found = 0;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);

                for (int i = 0; i < size; i++) {
                    if (arr[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("Khong tim thay %d trong mang\n", x);
                }
                break;
            }

            case 11:
                printf("Thoat khoi chuong trinh \n");
                break;
            default:
                printf("so nhap vao ko hop le");
        }
    }while (n!=11);
    return 0;
}