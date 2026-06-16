#include <iostream>

int main() {
    int numero;

    do {
        std::cout << "Digite um número não negativo: ";
        std::cin >> numero;
    } while (numero < 0);

    std::cout << "Número válido: " << numero << std::endl;
    return 0;
}
