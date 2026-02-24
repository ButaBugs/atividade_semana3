#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "../include/sorting.h"

int main() {
    // Arrays para teste
    int aleatorio[] = {64, 34, 25, 12, 22, 11, 90, 5, 77, 30, 45, 18, 82, 39, 55};
    int ordenado[] = {5, 11, 12, 18, 22, 25, 30, 34, 39, 45, 55, 64, 77, 82, 90};
    int invertido[] = {90, 82, 77, 64, 55, 45, 39, 34, 30, 25, 22, 18, 12, 11, 5};
    int repetido[] = {5, 3, 8, 5, 2, 8, 3, 5, 2, 8, 5, 3, 8, 2, 5};
    
    int *array_atual;
    int tamanho;
    int arr[100];
    int op_array, op_algo;
    clock_t inicio, fim;
    double tempo;

    do {
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1 - Array Aleatorio (15 elementos)\n");
        printf("2 - Array Ordenado (15 elementos)\n");
        printf("3 - Array Invertido (15 elementos)\n");
        printf("4 - Array com Repetidos (15 elementos)\n");
        printf("0 - Sair\n");
        printf("Escolha o array: ");
        scanf("%d", &op_array);
        
        if(op_array == 0) {
            printf("Programa encerrado!\n");
            break;
        }
        
        // Seleciona o array
        switch(op_array) {
            case 1: 
                array_atual = aleatorio; 
                tamanho = 15; 
                printf("\nArray selecionado: ALEATORIO\n");
                break;
            case 2: 
                array_atual = ordenado; 
                tamanho = 15;
                printf("\nArray selecionado: ORDENADO\n");
                break;
            case 3: 
                array_atual = invertido; 
                tamanho = 15;
                printf("\nArray selecionado: INVERTIDO\n");
                break;
            case 4: 
                array_atual = repetido; 
                tamanho = 15;
                printf("\nArray selecionado: REPETIDO\n");
                break;
            default: 
                printf("Opcao invalida!\n"); 
                continue;
        }
        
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
        scanf("%d", &op_algo);

        if (op_algo == 0) {
            printf("Programa encerrado!\n");
            break;
        }

        if (op_algo < 1 || op_algo > 6) {
            printf("Opção inválida! Tente novamente.\n");
            continue;
        }

        // Copia o array original para teste justo
        copyArray(array_atual, arr, tamanho);
        
        printf("\nArray original: ");
        printArray(arr, tamanho);

        // Marca inicio do tempo de execução
        inicio = clock();
        
        // Executa o algoritmo de ordenação escolhido
        switch(op_algo) {
            case 1:
                printf("\n🔹 Executando Bubble Sort...\n");
                bubbleSort(arr, tamanho);
                break;
            case 2:
                printf("\n🔹 Executando Selection Sort...\n");
                selectionSort(arr, tamanho);
                break;
            case 3:
                printf("\n🔹 Executando Insertion Sort...\n");
                insertionSort(arr, tamanho);
                break;
            case 4:
                printf("\n🔹 Executando Quick Sort...\n");
                quickSort(arr, 0, tamanho-1);
                break;
            case 5:
                printf("\n🔹 Executando Merge Sort...\n");
                mergeSort(arr, 0, tamanho-1);
                break;
            case 6:
                printf("\n🔹 Executando Shell Sort...\n");
                shellSort(arr, tamanho);
                break;
        }
        
        fim = clock(); //encerra o tempo de execução
        tempo = ((double)(fim - inicio)) / CLOCKS_PER_SEC; // calcula o tempo em segundos
        
        printf("Array ordenado:  [");
        printArray(arr, tamanho);
        printf("]\n");

        // mostra o tempo de execução
        printf("Tempo de execução: %.6f segundos\n", tempo);
        printf("════════════════════════════════\n");
        
        // Pergunta se quer testar outro algoritmo
        char continuar;
        printf("\nDeseja testar outro algoritmo? (s/n): ");
        scanf(" %c", &continuar);
        getchar(); getchar(); // Limpa o buffer
        if (continuar != 's' && continuar != 'S') {
            printf("Programa encerrado!\n");
            break;
        }
        
    } while (1);

    return 0;
}