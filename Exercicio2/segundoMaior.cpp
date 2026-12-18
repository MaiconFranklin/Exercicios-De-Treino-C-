#include <iostream>
void encontrarNumeros(const int& quantidadeNumeros);

int main() {
    int quantidadeNumeros;
    std::cout << "Digite a quantidade de numeros: ";
    std::cin >> quantidadeNumeros;

    encontrarNumeros(quantidadeNumeros);
}

void encontrarNumeros(const int& quantidadeNumeros) {
    long long maior=-99999999999, segundoMaior=-99999999999, numero, aux=-99999999999;
    for (int i=0; i<quantidadeNumeros;i++) {
        std::cin >> numero;
        if (segundoMaior < aux && aux < maior) {
            segundoMaior = aux;
        }
        if (numero >= maior) {
            maior = numero;
            aux=maior;
        }
    }
}