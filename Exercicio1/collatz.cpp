#include <iostream>

void collatz(const int& numero);

int main() {
    int numero=0;
    std::cin >> numero;
    collatz(numero);
}
void collatz(const int& numero) {
    long long numeroFunc = numero, maiorNumero = numero;
    int quantidadeOperacoes=0;
    if(numero < 1 || numero > 1000000) {
        std::cout << "\nInvalido.";
        return;
    }
    std::cout << "\n----------------------------\n";
    std::cout << "\nSequencia: " << numero;
    while(numeroFunc != 1) {
        if((numeroFunc % 2) == 0) {
            numeroFunc /= 2;
            quantidadeOperacoes++;
        } else {
            numeroFunc *= 3;
            numeroFunc += 1;
            quantidadeOperacoes++;
        }

        std::cout << " " << numeroFunc;

        if(maiorNumero < numeroFunc) {
            maiorNumero = numeroFunc;
        }
    }

    std::cout << "\nQuantidade de operacoes: " << quantidadeOperacoes;
    std::cout << "\nMaior numero registrado: " << maiorNumero << "\n";
}