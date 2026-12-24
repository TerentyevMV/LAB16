#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <math.h>

#define CON 5

int task1();
int task2();

double* full_elements(double *ptr_array, int size);
double* calc_elements(double *ptr_array, int size);
int put_elements(int* ptr_array, int size);
double* fill_random(double* ptr_array, int size);
int* insert(int* ptr_arr, int* size, int index, int num);

int main() {

	setlocale(LC_ALL, ".UTF-8");

	task1();

	task2();

	return 0;
}

int task1() {

	double *ptr_array;
	int size;

	puts("Введите размер массива");
	scanf(" %d", &size);

	ptr_array = (double*)malloc(size * sizeof(double));

	if (ptr_array == NULL) {

		puts("error");

		return -1;

	}

	ptr_array = full_elements(ptr_array, size);

	ptr_array = calc_elements(ptr_array, size);

	put_elements(ptr_array, size);

	free(ptr_array);

	return 0;
}

double* full_elements(double *ptr_array, int size) {
	int x = 0;

	for (int i = 0; i < size; i++) {

		ptr_array[i] = round(pow(x, 2) - pow(cos(x + 1), 2));
		x++;
	}
	return ptr_array;
}

double* calc_elements(double *ptr_array, int size) {

	for (int i = 0; i < size; i++) ptr_array[i] -= CON;

	return ptr_array;
}

int put_elements(double *ptr_array, int size) {

	for (int i = 0; i < size; i++) printf("%lf\n", ptr_array[i]);

	return 0;
}

int task2() {

	double* ptr_array;
	int size;

	puts("Введите размер массива");
	scanf("%d", &size);

	ptr_array = (double*)malloc(size * sizeof(double));
	if (ptr_array == NULL) {
		puts("error");
		return -1;
	}

	ptr_array = fill_random(ptr_array, size);

	int max_index = 0;
	for (int i = 1; i < size; i++) {
		if (ptr_array[i] > ptr_array[max_index]) {
			max_index = i;
		}
	}

	ptr_array = insert(ptr_array, &size, max_index, ptr_array[max_index]);

	put_elements(ptr_array, size);          

	free(ptr_array);
}

double* fill_random(double* ptr_array, int size) {
	for (int i = 0; i < size; i++) {

		ptr_array[i] = (double)rand() / RAND_MAX * 2.0 - 1.0;
	}
	return ptr_array;
}

// Перед максимальным элементом 
int* insert(int* ptr_arr, int* size, int index, int num) {

	int size_n = (*size) + 1;
	if (ptr_arr == NULL) return NULL;

	int* ptr_arr_n = (int*)realloc(ptr_arr, size_n * sizeof(int));
	if (ptr_arr_n == NULL) return ptr_arr;

	ptr_arr = ptr_arr_n;
	for (int i = size_n - 1; i > index; i--) {
		ptr_arr[i] = ptr_arr[i - 1];
	}
	ptr_arr[index] = num;
	*size = size_n;
	return ptr_arr;
}