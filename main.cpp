#include <iostream>
#include "calculos.cpp" // Unimos las funciones

using namespace std;

int main() {
    // Declaramos las variables para las materias
    int quimica, sociales, codifica, culturaDigital, disena, implementa, ingles, espanol, matematicas;
    int resultado;

    cout << "--- PROMEDIO DE MATERIAS ---" << endl;

    // Pedimos los datos (igual que en tu foto)
    cout << "Introduce la calificacion de Quimica: ";
    cin >> quimica;

    cout << "Introduce la calificacion de Ciencias Sociales: ";
    cin >> sociales;

    cout << "Introduce la calificacion de Codifica: ";
    cin >> codifica;

    cout << "Introduce la calificacion de Cultura Digital: ";
    cin >> culturaDigital;

    cout << "Introduce la calificacion de Disena: ";
    cin >> disena;

    cout << "Introduce la calificacion de Implementa: ";
    cin >> implementa;

    cout << "Introduce la calificacion de Ingles: ";
    cin >> ingles;

    cout << "Introduce la calificacion de Espanol: ";
    cin >> espanol;

    cout << "Introduce la calificacion de Matematicas: ";
    cin >> matematicas;

    // Llamamos a la funcion que esta en el otro archivo
    resultado = calcularPromedio(quimica, sociales, codifica, culturaDigital, disena, implementa, ingles, espanol, matematicas);

    cout << "------------------------------------" << endl;
    cout << "El resultado del promedio es: " << resultado << endl;

    return 0;
}