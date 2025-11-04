#include <stdio.h>

int main () {

    int size, array[size], i;
    printf ("Nhap so luong phan tu cua mang: ");
    scanf ("%d",&size);
    for (i = 0; i < size; i++) {
    	printf ("array[%d] = ",i);
    	scanf ("%d",&array[i]);
	}
	int number, flag = 0;
	printf ("Nhap so can tim: ");
	scanf ("%d",&number);
	for (i = 0; i < size; i++) {
		if (number == array[i]) {
			printf ("So %d duoc tim o index : %d", number, i);
			flag = 1;
			break;
		}
	} if (flag == 0) {
		printf ("Khong tim thay");
	}

	return 0;
}

