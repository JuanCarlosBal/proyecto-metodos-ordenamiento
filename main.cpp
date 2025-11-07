/*
* Ordenar arreglos con tres diferentes metodos
* Por: Juan Carlos Barajas
*/

#include <iostream>
#include <cstdlib>
#include <limits>

#ifdef _WIN32
#define LIMPIAR_PANTALLA "cls"
#elif defined(unix)||defined(__unix__)||defined(__unix)||defined(__APPLE__)||defined(__MACH__)
#define LIMPIAR_PANTALLA "clear"
#else
#error "SO no soportado para limpiar pantalla"
#endif

using namespace std;

const int MAX_ELEMENTOS=10;
const int BUBBLE_SORT=1; //BS
const int INSERTION_SORT=2; //IS
const int SELECT_SORT=3; //SS

void ordenarArreglo_BS(int (&arreglo)[MAX_ELEMENTOS]); //Bubble Sort
void ordenarArreglo_IS(int (&arreglo)[MAX_ELEMENTOS]); //Insertion Sort
void ordenarArreglo_SS(int (&arreglo)[MAX_ELEMENTOS]); //Select Sort

void mostrarArreglo(int (&arreglo)[MAX_ELEMENTOS]);

int main(){
    int arreglo[MAX_ELEMENTOS]={8,2,5,10,1,6,4,7,3,9};
    int metodo;
    bool entradaValida=false;

    system(LIMPIAR_PANTALLA);

    cout << "El arreglo desordenado es:" << endl;
    mostrarArreglo(arreglo);
    cout << endl << "Elija el metodo de ordenamiento" << endl << endl;
    cout << "1) Bubble Sort"<< endl;
    cout << "2) Insertion Sort"<< endl;
    cout << "3) Select Sort"<< endl << endl;

    do{
        if(cin>>metodo){
            entradaValida=true;
            switch(metodo){
            case BUBBLE_SORT:
                ordenarArreglo_BS(arreglo);
                break;
            case INSERTION_SORT:
                ordenarArreglo_IS(arreglo);
                break;
            case SELECT_SORT:
                ordenarArreglo_SS(arreglo);
                break;
            default:
                cout<<"Por favor introduce un numero valido" << endl;
                entradaValida=false;
            }
        }else{
            cout<<"Por favor introduce un numero valido" << endl;
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
    }while(entradaValida==false);

    cout << endl << "El arreglo ordenado es:" << endl;
    mostrarArreglo(arreglo);

    return 0;
}

void ordenarArreglo_SS(int (&arreglo)[MAX_ELEMENTOS]){
    int i, j, numeroMinimo, posicionMinima;

    for (i=0;i< MAX_ELEMENTOS-1;i++) {
        posicionMinima=i;
        for (j=i+1;j<MAX_ELEMENTOS;j++) {
            if (arreglo[j]<arreglo[posicionMinima]) {
                posicionMinima=j;
            }
        }
        if (posicionMinima!=i) {
            numeroMinimo=arreglo[i];
            arreglo[i]=arreglo[posicionMinima];
            arreglo[posicionMinima]=numeroMinimo;
        }
    }
}

void ordenarArreglo_IS(int (&arreglo)[MAX_ELEMENTOS]){
    int i, j, variableAuxiliar;

    for(i=1;i<MAX_ELEMENTOS;i++){
        variableAuxiliar=arreglo[i];
        j=i-1;

        while(j>=0 && arreglo[j]>variableAuxiliar){
            arreglo[j+1]=arreglo[j];
            j--;
        }
        arreglo[j+1]=variableAuxiliar;
    }
}

void ordenarArreglo_BS(int (&arreglo)[MAX_ELEMENTOS]){
    int i, j, aux;
    for(i=0; i<MAX_ELEMENTOS; i++){
        for(j=0; j<MAX_ELEMENTOS-1; j++){
            if (arreglo[j]>arreglo[j+1]){
                aux=arreglo[j];
                arreglo[j]=arreglo[j+1];
                arreglo[j+1]=aux;
            }
        }
    }
}

void mostrarArreglo(int (&arreglo)[MAX_ELEMENTOS]){
    int i;
    for(i=0;i<MAX_ELEMENTOS;i++){
        cout << arreglo[i] << endl;
    }
}
