#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void heapify(int arr[], int n, int i) 
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    if (left < n && arr[left] > arr[largest])
        largest = left;
    if (right < n && arr[right] > arr[largest])
        largest = right;
    if (largest != i) 
	{
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        heapify(arr, n, largest);
    }
}
void heapSort(int arr[], int n) 
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) 
	{
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapify(arr, i, 0);
    }
}

void insertionSort(int *a, int n) 
{
    for (int i = 1; i < n; i++) 
	{
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) 
		{
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

void selectionSort(int *a, int n) 
{
    for (int i = 0; i < n - 1; i++) 
	{
        int mini = i;
        for (int j = i + 1; j < n; j++) 
            if (a[j] < a[mini])
                mini = j;
        int t = a[i];
        a[i] = a[mini];
        a[mini] = t;  
    }
}

int main() 
{
    srand(time(0));
    clock_t s1, e1, s2, s3, e2, e3;
    double t1, t2, t3;
    printf("  \t   Insertion Sort\tHeap Sort\tSelection Sort\n");
    for (int n = 10000; n <= 100000; n += 10000) 
	{
        int arr[n];
        for (int i = 0; i < n; i++)
            arr[i] = rand() % 10000;
        s1 = clock();
        insertionSort(arr, n);
        e1 = clock();
        t1 = ((double)(e1 - s1)) / CLOCKS_PER_SEC;
        s2 = clock();
        heapSort(arr, n);
        e2 = clock();
        t2 = ((double)(e2 - s2)) / CLOCKS_PER_SEC;
        s3 = clock();
        selectionSort(arr, n);
        e3 = clock();
        t3 = ((double)(e3 - s3)) / CLOCKS_PER_SEC;
        printf("n = %d  %6f\t\t%6f\t%6f\n", n, t1, t2, t3);
    }
    return 0;
}