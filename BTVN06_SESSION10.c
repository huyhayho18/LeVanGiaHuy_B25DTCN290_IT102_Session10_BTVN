#include <stdio.h>

int main () {

    int size;
    printf ("Nhap so luong phan tu: ");
    scanf ("%d",&size);
    int array[size], i, j;
    for (i = 0; i < size; i++) {
    	printf ("array[%d] = ",i);
    	scanf ("%d",&array[i]);
	}
	for (i = 0; i < size - 1; i++) {
		int flag = 0;
		for (j = 0; j < size-1-i; j++) {
			if (array[j] > array[j+1] ) {
			    int temp = array[j];
				array[j] = array[j+1];
				array[j+1] = temp;
				flag = 1; 		
			}
		}
		if (flag == 0) {
			break;
		}
	}
	printf ("Mang su khi sap xep la: ");
	for (i = 0; i < size; i++) {
		printf (" %d",array[i]);
	}

	return 0;
}

