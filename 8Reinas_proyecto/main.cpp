#include "recursive_8Q.h"
#include "console.h"

using namespace std;

int main (void){
    Posicion Reina_inicial;
    Posicion Tablero[8];
    for (int i=0; i<8; i++) {
        Tablero[i].numero_reina = -1;
    }
    int x_inicial,y_inicial;
    cout << "Selecciona la posicion inicial de una reina.\n";
    cout << "Fila (1-8): ";
    cin >> x_inicial;
    while (x_inicial < 1 || x_inicial >8){
        cout << "Error! Debe estar entre 1 y 8.\n";
        cout << "Fila (1-8): ";
        cin >> x_inicial;
    }
    Reina_inicial.fila=x_inicial-1;

    cout << "Perfecto! Selecciona la columna (1-8): ";
    cin >> y_inicial;
    while (y_inicial < 1 || y_inicial >8){
        cout << "Error! Debe estar entre 1 y 8.\n";
        cout << "Columna (1-8): ";
        cin >> y_inicial;
    }
    Reina_inicial.columna=y_inicial-1;
    Reina_inicial.numero_reina=0;
    Obtener_siguiente_reina(&Reina_inicial,Tablero);
    return 0;
}