#ifndef SORTING_H
#define SORTING_H

void bubbleSort(int arr[], int n);
void selectionSort(int arr[], int n);
void insertionSort(int arr[], int n);
void quickSort(int arr[], int low, int high);
void mergeSort(int arr[], int l, int r);
void shellSort(int arr[], int n);

void printfArray(int arr[], int n);
void copyArray(int source[], int dest[], int n);

#endif // SORTING_H