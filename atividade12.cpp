#include <iostream>

int main() {
    const int LINHAS = 2;
    const int COLUNAS = 3;
    int matriz[LINHAS][COLUNAS];

    // Leitura da matriz
    std::cout << "Digite os valores da matriz 2x3:" << std::endl;
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            std::cout << "Elemento [" << i << "][" << j << "]: ";
            std::cin >> matriz[i][j];
        }
    }

    // Impressão em formato de tabela
    std::cout << "\nMatriz:" << std::endl;
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            std::cout << matriz[i][j];
            if (j < COLUNAS - 1) std::cout << "\t";
        }
        std::cout << std::endl;
    }
    return 0;
}
