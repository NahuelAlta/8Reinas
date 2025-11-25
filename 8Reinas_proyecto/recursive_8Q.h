#ifndef RECURSIVE_8Q_H
#define RECURSIVE_8Q_H
#include <iostream>
#include <cmath>
#include <cstdlib>

typedef struct {
    int numero_reina;
    int fila;
    int columna;
} Posicion;

bool solucion_encontrada = false;  

void Obtener_fc (Posicion *Reina, Posicion Tablero[8]);

void Obtener_siguiente_reina (Posicion *Reina, Posicion Tablero[8]){
    if (solucion_encontrada){return;}
    if (Reina->numero_reina==7){
        Tablero[7]=*Reina;
        for (int i = 0; i < 8; i++) {
            std::cout << "Reina " << Tablero[i].numero_reina+1
                      << " -> fila: " << Tablero[i].fila+1
                      << " col: " << Tablero[i].columna+1 << std::endl;
        }
        std::cout << "---------------------" << std::endl;
        solucion_encontrada=true;
        return;
    }
    int N_Reina=Reina->numero_reina;
    Tablero[N_Reina]=*Reina;
    Obtener_fc(Reina,Tablero);
    Tablero[N_Reina].numero_reina=-1;
}

void Obtener_fc (Posicion *Reina, Posicion Tablero[8]){
    Posicion Posicion_aux={0};
    int conflicto=0;

    for (int x=0; x<8;x++){

        if (x==Reina->fila){continue;}

        for (int y=0; y<8; y++){
    
            if (y==Reina->columna){continue;}
            conflicto = 0;
            for (int r=0; r<8; r++){
                if (Tablero[r].numero_reina!=-1){
                    if (abs(x-Tablero[r].fila)==abs(y-Tablero[r].columna)){conflicto=1;}
                    if (x==Tablero[r].fila){conflicto=1;}
                    if (y==Tablero[r].columna){conflicto=1;}
                }
                if (conflicto){break;}
            }
            if (conflicto){continue;}        
            Posicion_aux.fila=x;
            Posicion_aux.columna=y;
            Posicion_aux.numero_reina=Reina->numero_reina+1;

            Posicion Copia[8];
            for (int i = 0; i < 8; i++) Copia[i] = Tablero[i];

            Obtener_siguiente_reina(&Posicion_aux, Copia);
            }
        }    
    }

#endif