#include <iostream>

int main() {
    const int TAMANHO = 5;
    int vetor[TAMANHO];
    int soma = 0;

    for (int i = 0; i < TAMANHO; i++) {
        std::cout << "Digite o valor " << (i + 1) << ": ";
        std::cin >> vetor[i];
        soma += vetor[i];
    }

    std::cout << "Soma do vetor: " << soma << std::endl;
    return 0;
}
