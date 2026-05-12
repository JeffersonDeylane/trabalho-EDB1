#ifndef ALGORITMOS_H
#define ALGORITMOS_H

#include <vector>

// BUSCAS
int buscaSequencial(const std::vector<int>& vetor, int valor);

int buscaBinaria(const std::vector<int>& vetor, int valor);

// ORDENAÇÕES
void insertionSort(std::vector<int>& vetor);

void mergeSort(std::vector<int>& vetor, int inicio, int fim);

// AUXILIAR
std::vector<int> gerarVetorAleatorio(int tamanho);

#endif