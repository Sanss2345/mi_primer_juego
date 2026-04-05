#include <iostream>
#include <string>

int main(){
    const int n=3;
    bool ganador=false;
    int fila, columna;
    int jugador=1;
    bool valido;

    int tablero[n][n] ={};
    for(int i=0; i<n ;i++){
        for(int j=0; j<n ; j++){
            std::cout<<tablero[i][j]<<" ";
        }
        std::cout<<std::endl;
    }

    while(ganador==false){
        valido=false;
        std::cout<<"\nTurno del jugador "<<jugador<<std::endl;
        std::cout<<"Ingresa fila: ";
        std::cin>>fila;
        std::cout<<"Ingrese columna: ";
        std::cin>>columna;

        //Validar rango
        while(true){
            if( fila<3 and fila>=0 and columna>=0 and columna<3){
                //Si esta vacio se rescribe
                if(tablero[fila][columna]==0){
                    tablero[fila][columna]= jugador;
                    valido=true;
                    break;
                }else{
                    std::cout<<"Casilla llena, intenta de nuevo"<<std::endl;
                    std::cin.clear();
                    std::cin.ignore(1000, '\n');
                    std::cout<<"Ingresa fila: ";
                    std::cin>>fila;
                    std::cout<<"Ingrese columna: ";
                    std::cin>>columna;
                }
            }else{
                std::cout<<"Fuera de rango, intenta de nuevo"<<std::endl;
                std::cin.clear();
                std::cin.ignore(1000, '\n');
                std::cout<<"Ingresa fila: ";
                std::cin>>fila;
                std::cout<<"Ingrese columna: ";
                std::cin>>columna;
            }
        }


        if(valido==true){
            for(int i=0; i<n ;i++){
                for(int j=0; j<n ; j++){
                    std::cout<<tablero[i][j]<<" ";
                }
                std::cout<<std::endl;
            }

            //si es que hay ganador

            //validamos filas
            for(int i=0; i<n ;i++){
                if(tablero[i][0]==jugador and tablero[i][1]==jugador and tablero[i][2]==jugador){
                    ganador=true;
                }
            }

            //validmos column
            for(int j=0; j<n ;j++){
                if(tablero[0][j]==jugador and tablero[1][j]==jugador and tablero[2][j]==jugador){
                    ganador=true;
                }
            }

            //diagonal principal
            if(tablero[0][0]==jugador and tablero[1][1]==jugador and tablero[2][2]==jugador){
                ganador=true;
            }
            //diagonal secundaria
            if(tablero[2][0]==jugador and tablero[1][1]==jugador and tablero[0][2]==jugador){
                ganador=true;
            }

            //ganador
            if(ganador==true){
                std::cout<<"Ha ganado el jugador "<<jugador<<std::endl;
                break;
            }else{
                if(jugador==1){
                    jugador=2;
                }else{
                    jugador=1;
                }
            }


        }

        //Vemos si ya se lleno el tablero
        bool tablerolleno=true;
        for(int i=0; i<n ;i++){
            for(int j=0; j<n ; j++){
                if(tablero[i][j]==0){
                    tablerolleno=false;
                }
            }
        }

        if( tablerolleno==true and ganador==false){
            std::cout<<"\nEmpate"<<std::endl;
            break;
        }
    }      
    return 0;  
}