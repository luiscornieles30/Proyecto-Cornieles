#include <iostream>
// Información de los alumnos.
float calcular_promedio(float suma, int cantidad) {
    if (cantidad == 0) {
        return 0;
    }
    return suma / cantidad;
}

void visualizar_promedios(Estudiante estudiantes[], int cantidad) {
    Estudiante ordenados[100];
    Estudiante auxiliar;
    float sumatotal = 0, sumaturno[3] = {0, 0, 0}, sumasexo[2] = {0, 0};
    int cantturno[3] = {0, 0, 0}, cantsexo[2] = {0, 0};
    std::cout << "\033[1;34m" << "<<<< Estas en la opcion Visualizar Promedios >>>>" << "\033[0m" << std::endl;
    if (cantidad == 0) {
        std::cout << "\033[31m" << "<<<< Aun no hay estudiantes registrados. Primero agrega algunos en la opcion 1 >>>>" << "\033[0m" << std::endl;
        return;
    }
    for (int i = 0; i < cantidad; i++) {
        ordenados[i] = estudiantes[i];
        sumatotal = sumatotal + estudiantes[i].edad;
        sumaturno[estudiantes[i].turno - 1] = sumaturno[estudiantes[i].turno - 1] + estudiantes[i].edad;
        cantturno[estudiantes[i].turno - 1] = cantturno[estudiantes[i].turno - 1] + 1;
        if (estudiantes[i].sexo == 'M') {
            sumasexo[0] = sumasexo[0] + estudiantes[i].edad;
            cantsexo[0] = cantsexo[0] + 1;
        } else {
            sumasexo[1] = sumasexo[1] + estudiantes[i].edad;
            cantsexo[1] = cantsexo[1] + 1;
        }
    }
    for (int i = 0; i < cantidad - 1; i++) {
        for (int j = 0; j < cantidad - 1 - i; j++) {
            if (ordenados[j].edad > ordenados[j + 1].edad) {
                auxiliar = ordenados[j];
                ordenados[j] = ordenados[j + 1];
                ordenados[j + 1] = auxiliar;
            }
        }
    }
    std::cout << "\033[92m" << "Los estudiantes, del mas joven al mas veterano:" << std::endl;
    for (int i = 0; i < cantidad; i++) {
        std::cout << ordenados[i].nombre << " - " << ordenados[i].edad << " años" << std::endl;
    }
    std::cout << "\033[92m" << "Edad promedio de todos los estudiantes: " << calcular_promedio(sumatotal, cantidad) << "\033[0m" << std::endl;
    separador();
    for (int i = 0; i < 3; i++) {
        if (cantturno[i] == 0) {
            std::cout << "\033[92m" << "Turno " << nombre_turno(i + 1) << ": (todavia no hay estudiantes)" << "\033[0m" << std::endl;
        } else {
            std::cout << "\033[92m" << "Turno " << nombre_turno(i + 1) << ", edad promedio: " << calcular_promedio(sumaturno[i], cantturno[i]) << "\033[0m" << std::endl;
        }
    }
    separador();
    if (cantsexo[0] == 0) {
        std::cout << "\033[92m" << "Estudiantes masculinos: (todavia no hay)" << "\033[0m" << std::endl;
    } else {
        std::cout << "\033[92m" << "Estudiantes masculinos, edad promedio: " << calcular_promedio(sumasexo[0], cantsexo[0]) << "\033[0m" << std::endl;
    }
    if (cantsexo[1] == 0) {
        std::cout << "\033[92m" << "Estudiantes femeninas: (todavia no hay)" << "\033[0m" << std::endl;
    } else {
        std::cout << "\033[92m" << "Estudiantes femeninas, edad promedio: " << calcular_promedio(sumasexo[1], cantsexo[1]) << "\033[0m" << std::endl;
    }
    separador();
}
