#include <stdio.h>
#include <math.h>
int main() {
	int arr[100];
	int giaTri;
	int n, luaChon, tong, lonHon;
	float giaTriTrungBinh;
	do {
		printf("\n------MENU------");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu cho mang");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. In cac so lon hon gia tri trung binh cua cac phan tu co trong mang");
		printf("\n4. In ra gia tri nho nhat cua cac phan tu trong mang");
		printf("\n5. Them moi 1 phan tu vao dau mang");
		printf("\n6. Xoa phan tu tai mot vi tri cu the(nguoi dung nhap)");
		printf("\n7. Sap xep mang theo thu tu tang dan");
		printf("\n8. Kiem tra su ton tai cua phan tu trong mang");
		printf("\n9. In ra cac phan tu xuat hien dung 2 lan trong mang");
		printf("\n10. In so lan xuat hien cua mot phan tu");
		printf("\nLua chon cua ban:");
		scanf("%d", &luaChon);
		break;
	} while (luaChon != 10);
	
	switch (n <= 100) {
		case 1:
			printf("Nhap so luong phan tu: \n");
			scanf("%d", &n);
			printf("Gia tri tung phan tu: \n");
			scanf("%d", &giaTri);
			for (int i = 1; i <= n; i++) {
			if (n <= 100) {
				printf("So luong phan tu la: %d\n", i);
			} else {
				printf("Vui long nhap lai so luong.\n");
			}
			}
			break;
		case 2:
			for (int i = 1; i <= n; i++ ) {
			if (2 == 1) {
				printf("Gia tri cua cac phan tu trong mang: %d\n", giaTri);
			} else {
				printf("Vui long thuc hien buoc so mot truoc");
			}
			}
		case 3:
			for (int i = 0; i <= 100; i++) {
			tong = giaTri + giaTri;
			giaTriTrungBinh = tong / n;
			if (lonHon > giaTriTrungBinh) {
				printf("Cac so lon hon gia tri trung binh la: %d\n", lonHon);
			}
			}
			break;
		case 4:
		default :
			printf("Chuong trinh loi. Vui long nhap lai");
			break;
	}
	return 0;
}