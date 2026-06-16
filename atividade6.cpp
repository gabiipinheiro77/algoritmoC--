#include <iostream>

int main() {
    char opcao;
    std::cout << "Digite uma opção (A, B ou C): ";
    std::cin >> opcao;

    switch (opcao) {
        case 'A':
        case 'a':
            std::cout << "Opção A selecionada" << std::endl;
            break;
        case 'B':
        case 'b':
            std::cout << "Opção B selecionada" << std::endl;
            break;
        case 'C':
        case 'c':
            std::cout << "Opção C selecionada" << std::endl;
            break;
        default:
            std::cout << "Opção inválida" << std::endl;
    }
    return 0;
}
