#include <stdio.h>

int main () {

    int size;
    printf ("Nhap so luong phan tu cua mang: ");
    scanf ("%d",&size);
    int array[size], i;
	for (i = 0; i < size; i++) {
    	printf ("array[%d] = ",i);
    	scanf ("%d",&array[i]);
	}
	int value, count = 0;
    printf ("Nhap so can tim: ");
    scanf (" %d",&value);
    for (i = 0; i < size; i++) {
    	if (value == array[i]) {
    		count++;
		}
	}
	if (count > 0) {
		printf ("So %d xuat hien %d lan ",value,count);
	} else {
		printf ("So %d khong xuat hien trong mang",value);
	}

	return 0;
}

