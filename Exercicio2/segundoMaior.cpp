#include <iostream>
void encontrarNumeros(const int& quantidadeNumeros);

int main() {
    int quantidadeNumeros;
    std::cout << "Digite a quantidade de numeros: ";
    std::cin >> quantidadeNumeros;

    encontrarNumeros(quantidadeNumeros);
}

void encontrarNumeros(const int& quantidadeNumeros) {
    if (quantidadeNumeros < 2 or quantidadeNumeros > 1000000) {
        std::cout << "Quantidade invalida.\n";  
        return;
    }

    int numero;
    std::cin >> numero;

    int maior = numero, segundoMaior;
    bool existeSegundoMaior = false;

    for (int i=1; i<quantidadeNumeros; i++) {
        std::cin >> numero;
        if (numero > maior) {
            segundoMaior = maior;
            maior = numero;
            existeSegundoMaior = true;
        }
        if (numero < maior && (existeSegundoMaior == false or numero > segundoMaior)) {
            segundoMaior = numero;
            existeSegundoMaior = true;
        }
    }

    std::cout << "Numero maior: " << maior << "\n";

    if (!existeSegundoMaior) {
        std::cout << "Nao ha segundo maior\n";
        return;
    }
    std::cout << "Segundo maior: " << segundoMaior << "\n";
}