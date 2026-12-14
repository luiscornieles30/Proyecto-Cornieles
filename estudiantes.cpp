// Proyecto de Luis Cornieles, control de estudiantes, version 3.0, 2026
#include <iostream>
#include <iomanip>
#include "ficha_estudiante.h"
#include "revisor.h"
#include "almacen.h"
#include "inscripcion.h"
#include "estadisticas.h"

int main() {
    Estudiante estudiantes[100];
    int cantidad, opcion;
    cantidad = cargar_estudiantes(estudiantes, 100);
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\033[1;34m" << "SISTEMA DE CONTROL ESTUDIANTIL" << "\033[0m" << std::endl;
    std::cout << "\033[36m" << "Bienvenido, Aqui registras estudiantes y consultas sus promedios de edad." << "\033[0m" << std::endl;
    do {
        std::cout << "\033[1;34m" << "<<<<<<<<<<   Menu Principal   >>>>>>>>>>" << "\033[0m" << std::endl;
        std::cout << "\033[36m" << "1- Agregar Estudiantes" << "\033[0m" << std::endl;
        std::cout << "\033[36m" << "2- Visualizar Promedios" << "\033[0m" << std::endl;
        std::cout << "\033[36m" << "3- Salir" << "\033[0m" << std::endl;
        opcion = pedir_entero("¿Que quieres hacer? Elige una opcion: ", 1, 3);
        switch (opcion) {
            case 1:
                agregar_estudiantes(estudiantes, cantidad, 100);
                break;
            case 2:
                visualizar_promedios(estudiantes, cantidad);
                break;
            case 3:
                std::cout << "\033[92m" << "¡Gracias por usar el sistema, hasta pronto!" << "\033[0m" << std::endl;
                std::cout << "\033[31m" << "Programa Finalizado" << "\033[0m" << std::endl;
                break;
        }
    } while (opcion != 3);
    return 0;
}
// Gracias por usar el sistema, esta carpeta en especifica "estudiantes.cpp" está diseñada para llamar a otras funciones en distintas librerias, nos enfocamos en que este archivo sea para estética más que para calculos.