#include <iostream>
int inversor(const int numero);

bool palindromoNumerico(const int numero);

int main() {
    int numero;
    std::cout << "Digite um numero: ";
    std::cin >> numero;

    if (numero > 999999999 or numero < 0) {
        std::cout << "Numero invalido\n";
    } else {
        bool verificacaoPalindromo = palindromoNumerico(numero);

        if (verificacaoPalindromo) {
            std::cout << "\nO numero e palindromo.";
        } else {
            std::cout << "\nO numero nao e palindromo.";
        }
    }
}
int inversor(const int numero) {
    int numeroInvertido = 0, numeroAux = numero;

    while (true) {
        numeroInvertido *= 10;
        numeroInvertido += numeroAux % 10;
        numeroAux /= 10;

        if (numeroAux == 0) {
            return numeroInvertido;
        }
    }
}
bool palindromoNumerico(const int numero) {
    int numeroContrario = inversor(numero);
    if (numero - numeroContrario == 0) {
        return true;
    }
    return false;
}