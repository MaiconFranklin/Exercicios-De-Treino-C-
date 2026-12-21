#include <iostream>
int encontrarNumeros(const int& quantidadeNumeros);

int main() {
    int quantidadeNumeros;
    std::cout << "Digite a quantidade de numeros: ";
    std::cin >> quantidadeNumeros;

    std::cout << encontrarNumeros(quantidadeNumeros);
}

int encontrarNumeros(const int& quantidadeNumeros) {
    int maior=-9999999, segundoMaior = maior - 1;
    int contador=0, aux = 0;

    for (int i=0; i<quantidadeNumeros; i++) {
        int numero = 0;
        aux = numero;
        std::cin >> numero;

        if (numero < maior) {
            maior = numero;
        }
        if (aux == numero) {

        }
        if (numero > segundoMaior && numero < maior) {

        }
    }

    return segundoMaior;
}