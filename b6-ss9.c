#include <stdio.h>

int main() {
    int n ;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];


    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    int x;

    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);

    printf("\nKet qua:\n");
    int found=0;

  
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Gia tri %d xuat hien tai vi tri thu %d\n", x, i + 1);
            found = 1;
        }
    }

    if (!found)
        printf("Gia tri %d khong co trong mang.\n", x);

    return 0;
}


