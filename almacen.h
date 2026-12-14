#include <iostream>
#include <fstream>
// Backend humilde.
int cargar_estudiantes(Estudiante estudiantes[], int maximo) {
    int cantidad = 0;
    std::ifstream archivo("chicosychicas.txt");
    if (archivo.fail()) {
        return 0;
    }
    while (cantidad < maximo && std::getline(archivo, estudiantes[cantidad].nombre)) {
        std::getline(archivo, estudiantes[cantidad].ci);
        archivo >> estudiantes[cantidad].edad;
        archivo >> estudiantes[cantidad].sexo;
        archivo >> estudiantes[cantidad].turno;
        archivo.ignore(100000000, '\n');
        cantidad = cantidad + 1;
    }
    archivo.close();
    return cantidad;
}

void guardar_estudiantes(Estudiante estudiantes[], int cantidad) {
    std::ofstream archivo("estudiantes.txt");
    if (archivo.fail()) {
        std::cout << "\033[31m" << "<<<< No se pudo abrir el archivo >>>>" << "\033[0m" << std::endl;
        return;
    }
    for (int i = 0; i < cantidad; i++) {
        archivo << estudiantes[i].nombre << std::endl;
        archivo << estudiantes[i].ci << std::endl;
        archivo << estudiantes[i].edad << std::endl;
        archivo << estudiantes[i].sexo << std::endl;
        archivo << estudiantes[i].turno << std::endl;
    }
    archivo.close();
}
