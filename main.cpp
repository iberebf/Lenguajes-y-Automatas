#include <iostream>
#include <string>

using namespace std;

// Enumeración de estados
enum Estado {
    q0,
    q1,
    q2
};

// Función de transición
Estado transicion(Estado estadoActual, char simbolo) {
    switch (estadoActual) {
        case q0:
            if (simbolo == 'a') return q1;
            if (simbolo == 'b') return q2;
            break;

        case q1:
            if (simbolo == 'a') return q1;
            if (simbolo == 'b') return q1;
            break;

        case q2:
            if (simbolo == 'a') return q0;
            if (simbolo == 'b') return q2;
            break;
    }
    // Si el símbolo no es válido
    return q0;
}

// Función que evalúa la palabra
bool esAceptada(const string& palabra) {
    Estado estadoActual = q0;

    for (char simbolo : palabra) {
        if (simbolo != 'a' && simbolo != 'b') {
            cout << "Símbolo inválido detectado.\n";
            return false;
        }
        estadoActual = transicion(estadoActual, simbolo);
    }

    // Estados de aceptación
    return (estadoActual == q1 || estadoActual == q2);
}

int main() {
    string palabra;

    cout << "Ingrese una palabra ";
    cin >> palabra;

    if (esAceptada(palabra)) {
        cout << "La palabra ES ACEPTADA por el automata.\n";
    } else {
        cout << "La palabra NO ES ACEPTADA por el automata.\n";
    }

    return 0;
}
