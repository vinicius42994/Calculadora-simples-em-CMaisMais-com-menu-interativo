#include <iostream>
using namespace std;

int main() {
    int escolha;
    double a, b;

    while (true) {
        cout << "----- Menu -----" << endl;
        cout << "1 - Somar" << endl;
        cout << "2 - Subtrair" << endl;
        cout << "3 - Multiplicar" << endl;
        cout << "4 - Dividir" << endl;
        cout << "5 - Sair" << endl;
        cout << "----------------" << endl;
        cout << "Escolha uma operação: ";
        cin >> escolha;
        cout << "----------------" << endl;

        if (escolha >= 1 && escolha <= 4) {
            cout << "Digite o primeiro numero: ";
            cin >> a;
            cout << "----------------" << endl;
            cout << "Digite o segundo numero: ";
            cin >> b;
            cout << "----------------" << endl;

            switch (escolha) {
                case 1:
                    cout << "Resultado: " << a + b << endl;
                    break;
                case 2:
                    cout << "Resultado: " << a - b << endl;
                    break;
                case 3:
                    cout << "Resultado: " << a * b << endl;
                    break;
                case 4:
                    if (b != 0)
                        cout << "Resultado: " << a / b << endl;
                    else
                        cout << "Erro: divisão por zero!" << endl;
                    break;
            }
        } else if (escolha == 5) {
            cout << "Saindo do programa..." << endl;
            break;
        } else {
            cout << "Operação inválida!" << endl;
        }
    }

    return 0;
}
