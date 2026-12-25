#include <iostream>

void exibirCedulas(const int c100, const int c50, const int c20, const int c10, const int c5, const int c2);
void funcCaixa(const int valorDeposito);

int main() {
    int valorDeposito;

    std::cout << "Digite o valor do saque: ";
    if (!(std::cin >> valorDeposito)){
        std::cout << "Entrada invalida\n";
        return 1;
    }

    funcCaixa(valorDeposito);

    return 0;
}

void exibirCedulas(const int c100, const int c50, const int c20, const int c10, const int c5, const int c2) {
    int totalCedulas = c100 + c50 + c20 + c10 + c5 + c2;

    if (c100 > 0) {
        std::cout << "Cedulas de R$100: " << c100 << "\n";
    }
    if (c50 > 0) {
        std::cout << "Cedulas de R$50: " << c50 << "\n";
    }
    if (c20 > 0) {
        std::cout << "Cedulas de R$20: " << c20 << "\n";
    }
    if (c10 > 0) {
        std::cout << "Cedulas de R$10: " << c10 << "\n";
    }
    if (c5 > 0) {
        std::cout << "Cedulas de R$5: " << c5 << "\n";
    }
    if (c2 > 0) {
        std::cout << "Cedulas de R$2: " << c2 << "\n";
    }
    std::cout << "Total de cedulas: " << totalCedulas;
}

void funcCaixa(const int valorDeposito) {
    if (valorDeposito < 2 or valorDeposito > 100000) {
        std::cout << "Valor invalido";
        return;
    }

    int valorAtual = valorDeposito;
    int cont100=0, cont50=0, cont20=0, cont10=0, cont5=0, cont2=0;

    bool impar = valorAtual % 2 != 0;
    if (impar && valorAtual > 3){
        cont5++;
        valorAtual -= 5;
    }

    cont100 = valorAtual / 100;
    valorAtual %= 100;

    cont50 = valorAtual / 50;
    valorAtual %= 50;

    cont20 = valorAtual / 20;
    valorAtual %= 20;

    cont10 = valorAtual / 10;
    valorAtual %= 10;

    cont2 = valorAtual / 2;
    valorAtual %= 2;

    if (valorAtual != 0){
        std::cout << "Nao e possivel realizar o saque.";
        return;
    }

    exibirCedulas(cont100, cont50, cont20, cont10, cont5, cont2);

}