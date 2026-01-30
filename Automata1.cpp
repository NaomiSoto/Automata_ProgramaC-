#include <iostream>

using namespace std;

// Estados del autómata
enum Estado { Q0, Q1, Q2 };

int main() {
    Estado estadoActual = Q0;
    char simbolo;

    cout << "Ingrese una palabra: ";

    while (true) {
        simbolo = cin.get();

        // Ignorar retorno de carro (Windows)
        if (simbolo == '\r')
            continue;

        // Fin de la palabra
        if (simbolo == '\n')
            break;

        switch (estadoActual) {
            case Q0:
                if (simbolo == 'a')
                    estadoActual = Q1;
                else if (simbolo == 'b')
                    estadoActual = Q2;
                else {
                    cout << "\nSimbolo invalido\n";
                    return 0;
                }
                break;

            case Q1:
                if (simbolo == 'a' || simbolo == 'b')
                    estadoActual = Q1;
                else {
                    cout << "\nSimbolo invalido\n";
                    return 0;
                }
                break;

            case Q2:
                if (simbolo == 'a')
                    estadoActual = Q0;
                else if (simbolo == 'b')
                    estadoActual = Q2;
                else {
                    cout << "\nSimbolo invalido\n";
                    return 0;
                }
                break;
        }
    }

    // Estados de aceptación
    if (estadoActual == Q1 || estadoActual == Q2) {
        cout << "\nPalabra ACEPTADA por el automata\n";
    } else {
        cout << "\nPalabra NO aceptada por el automata\n";
    }

    return 0;
}

