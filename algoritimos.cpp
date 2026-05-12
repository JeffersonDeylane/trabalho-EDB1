#include "algoritmos.h"

#include <vector>
#include <cstdlib>

using namespace std;

// ===================== BUSCA SEQUENCIAL =====================

int buscaSequencial(const vector<int>& vetor, int valor)
{
    for (int i = 0; i < vetor.size(); i++)
    {
        if (vetor[i] == valor)
        {
            return i;
        }
    }

    return -1;
}

// ===================== BUSCA BINÁRIA =====================

int buscaBinaria(const vector<int>& vetor, int valor)
{
    int inicio = 0;
    int fim = vetor.size() - 1;

    while (inicio <= fim)
    {
        int meio = (inicio + fim) / 2;

        if (vetor[meio] == valor)
        {
            return meio;
        }

        if (vetor[meio] < valor)
        {
            inicio = meio + 1;
        }
        else
        {
            fim = meio - 1;
        }
    }

    return -1;
}

// ===================== INSERTION SORT =====================

void insertionSort(vector<int>& vetor)
{
    for (int i = 1; i < vetor.size(); i++)
    {
        int chave = vetor[i];
        int j = i - 1;

        while (j >= 0 && vetor[j] > chave)
        {
            vetor[j + 1] = vetor[j];
            j--;
        }

        vetor[j + 1] = chave;
    }
}

// ===================== MERGE SORT =====================

void merge(vector<int>& vetor, int inicio, int meio, int fim)
{
    int tam1 = meio - inicio + 1;
    int tam2 = fim - meio;

    vector<int> esquerda(tam1);
    vector<int> direita(tam2);

    for (int i = 0; i < tam1; i++)
    {
        esquerda[i] = vetor[inicio + i];
    }

    for (int i = 0; i < tam2; i++)
    {
        direita[i] = vetor[meio + 1 + i];
    }

    int i = 0;
    int j = 0;
    int k = inicio;

    while (i < tam1 && j < tam2)
    {
        if (esquerda[i] <= direita[j])
        {
            vetor[k] = esquerda[i];
            i++;
        }
        else
        {
            vetor[k] = direita[j];
            j++;
        }

        k++;
    }

    while (i < tam1)
    {
        vetor[k] = esquerda[i];
        i++;
        k++;
    }

    while (j < tam2)
    {
        vetor[k] = direita[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& vetor, int inicio, int fim)
{
    if (inicio < fim)
    {
        int meio = (inicio + fim) / 2;

        mergeSort(vetor, inicio, meio);
        mergeSort(vetor, meio + 1, fim);

        merge(vetor, inicio, meio, fim);
    }
}

// ===================== GERAR VETOR =====================

vector<int> gerarVetorAleatorio(int tamanho)
{
    vector<int> vetor(tamanho);

    for (int i = 0; i < tamanho; i++)
    {
        vetor[i] = rand() % 100000;
    }

    return vetor;
}