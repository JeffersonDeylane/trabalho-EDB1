#include <iostream>
#include <vector>
#include <chrono>
#include <algorithm>

#include "algoritmos.h"

using namespace std;
using namespace chrono;

int main()
{
    vector<int> tamanhos = {1000, 10000, 100000, 200000, 400000};

    cout << "===== ANALISE EMPIRICA =====\n";

    for (int n : tamanhos)
    {
        cout << "\nTamanho do vetor: " << n << "\n";

        vector<int> vetor = gerarVetorAleatorio(n);

        vector<int> copia1 = vetor;
        vector<int> copia2 = vetor;

        int valorBusca = vetor[n / 2];

        // ================= INSERTION SORT =================

        auto inicio = high_resolution_clock::now();

        insertionSort(copia1);

        auto fim = high_resolution_clock::now();

        auto tempo =
        duration_cast<milliseconds>(fim - inicio);

        cout << "Insertion Sort: "
             << tempo.count()
             << " ms\n";

        // ================= MERGE SORT =================

        inicio = high_resolution_clock::now();

        mergeSort(copia2, 0, copia2.size() - 1);

        fim = high_resolution_clock::now();

        tempo =
        duration_cast<milliseconds>(fim - inicio);

        cout << "Merge Sort: "
             << tempo.count()
             << " ms\n";

        // Ordena para busca binária
        sort(vetor.begin(), vetor.end());

        // ================= BUSCA SEQUENCIAL =================

        inicio = high_resolution_clock::now();

        buscaSequencial(vetor, valorBusca);

        fim = high_resolution_clock::now();

        auto tempoBusca1 =
        duration_cast<microseconds>(fim - inicio);

        cout << "Busca Sequencial: "
             << tempoBusca1.count()
             << " us\n";

        // ================= BUSCA BINÁRIA =================

        inicio = high_resolution_clock::now();

        buscaBinaria(vetor, valorBusca);

        fim = high_resolution_clock::now();

        auto tempoBusca2 =
        duration_cast<microseconds>(fim - inicio);

        cout << "Busca Binaria: "
             << tempoBusca2.count()
             << " us\n";
    }

    return 0;
}