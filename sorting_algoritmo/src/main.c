#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "../include/sorting.h"

int main() {
    // Array original para testes
    int dados[] = {64, 34, 25, 12, 22, 11, 90, 5, 77, 30, 45, 18, 82, 39, 55};
    int n = sizeof(dados) / sizeof(dados[0]);
    int arr[n];  // Array para cópia
    
    int opcao;
    clock_t start, end;
    double tempo;

    do {
        printf("\n════════════════════════════════\n");
        printf("      MENU DE ORDENAÇÃO         \n");
        printf("════════════════════════════════\n");
        printf(" 1. Bubble Sort                 \n");
        printf(" 2. Selection Sort              \n");
        printf(" 3. Insertion Sort              \n");
        printf(" 4. Quick Sort                   \n");
        printf(" 5. Merge Sort                   \n");
        printf(" 6. Shell Sort                   \n");
        printf(" 0. Sair                         \n");
        printf("════════════════════════════════\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        if (opcao == 0) {
            printf("Programa encerrado!\n");
            break;
        }

        if (opcao < 1 || opcao > 6) {
            printf("Opção inválida! Tente novamente.\n");
            continue;
        }

        // Copia o array original para teste justo
        copyArray(dados, arr, n);
        
        printf("\nArray original: ");
        printArray(arr, n);

        // Mede o tempo de execução
        start = clock();
        
        switch(opcao) {
            case 1:
                printf("\n🔹 Executando Bubble Sort...\n");
                bubbleSort(arr, n);
                break;
            case 2:
                printf("\n🔹 Executando Selection Sort...\n");
                selectionSort(arr, n);
                break;
            case 3:
                printf("\n🔹 Executando Insertion Sort...\n");
                insertionSort(arr, n);
                break;
            case 4:
                printf("\n🔹 Executando Quick Sort...\n");
                quickSort(arr, 0, n-1);
                break;
            case 5:
                printf("\n🔹 Executando Merge Sort...\n");
                mergeSort(arr, 0, n-1);
                break;
            case 6:
                printf("\n🔹 Executando Shell Sort...\n");
                shellSort(arr, n);
                break;
        }
        
        end = clock();
        tempo = ((double)(end - start)) / CLOCKS_PER_SEC;
        
        printf("Array ordenado:  ");
        printArray(arr, n);
        printf("⏱️  Tempo de execução: %.6f segundos\n", tempo);
        
        // Pergunta se quer testar outro algoritmo
        char continuar;
        printf("\nDeseja testar outro algoritmo? (s/n): ");
        scanf(" %c", &continuar);
        if (continuar != 's' && continuar != 'S') {
            printf("Programa encerrado!\n");
            break;
        }
        
    } while (1);

    return 0;
}