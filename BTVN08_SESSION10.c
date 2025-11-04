#include <stdio.h>

int main () {
	int size;
	printf ("Nhap so phan tu cua mang: ");
	scanf ("%d",&size);
	int array[size], i, j;
	for (i = 0; i < size; i++) {
    	printf ("array[%d] = ",i);
    	scanf ("%d",&array[i]);
	}
	for (i = 0; i < size - 1; i++) {
		for (j = 0; j < size - 1 - i; i++) {
			int temp = array[j];
			array[j] = array[j + 1];
			array[j + 1] = temp;
		}
	}
	printf ("Mang sau khi duoc sap xep la: ");
	for (i = 0; i < size; i++) {
		printf ("%d ",array[i]);
	}
	int value;
    printf ("\nNhap so can tim: ");
    scanf (" %d",&value);
    int left = 0, right = size - 1;
    int flag = -1;
    while (left <= right) {
    	int mid = (left + right) / 2;
    	if (array[mid] == value) {
    		flag = mid;
    		break;
		} else if (array[mid] > value) {
			right = mid - 1;
		} else {
			left = mid + 1;
		}
	}
	if (flag != -1) {
		printf ("%d",flag);
	} else {
		printf ("Khong tim thay");
	}
	
	return 0;
}
