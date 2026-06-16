#include <iostream>

int main() {
    const int TAMANHO = 5;
    int vetor[TAMANHO];

    for (int i = 0; i < TAMANHO; i++) {
        std::cout << "Digite o valor " << (i + 1) << ": ";
        std::cin >> vetor[i];
    }

    std::cout << "\nValores digitados:" << std::endl;
    for (int i = 0; i < TAMANHO; i++) {
        std::cout << vetor[i] << std::endl;
    }
    return 0;
}
