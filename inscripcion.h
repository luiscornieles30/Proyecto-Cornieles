#include <iostream>

void agregar_estudiantes(Estudiante estudiantes[], int &cantidad, int maximo) {
    char pregunta;
    std::cout << "\033[1;34m" << "<<<< Estas en la opcion Agregar Estudiantes >>>>" << "\033[0m" << std::endl;
    std::cout << "\033[36m" << "Vamos a anotar a los nuevos estudiantes, uno por uno." << "\033[0m" << std::endl;
    do {
        if (cantidad == maximo) {
            std::cout << "\033[31m" << "<<<< La lista ya esta llena, no caben mas estudiantes >>>>" << "\033[0m" << std::endl;
            break;
        }
        estudiantes[cantidad].nombre = pedir_texto("¿Como se llama el estudiante?: ");
        estudiantes[cantidad].ci = pedir_ci("¿Cual es su CI? (solo numeros): ");
        estudiantes[cantidad].edad = pedir_entero("¿Cuantos años tiene?: ", 10, 99);
        estudiantes[cantidad].sexo = pedir_sexo("¿Es masculino o femenino? (M/F): ");
        std::cout << "\033[36m" << "<<< Turnos: 1 = Manana, 2 = Tarde, 3 = Noche >>>" << "\033[0m" << std::endl;
        estudiantes[cantidad].turno = pedir_entero("¿En que turno estudia? (1, 2 o 3): ", 1, 3);
        cantidad = cantidad + 1;
        guardar_estudiantes(estudiantes, cantidad);
        std::cout << "\033[92m" << "¡Listo! " << estudiantes[cantidad - 1].nombre << " ya quedo registrado y guardado en el archivo." << "\033[0m" << std::endl;
        pregunta = pedir_continuar("¿Quieres registrar a otro estudiante? (s/n): ");
    } while (pregunta != 'n' && pregunta != 'N');
    std::cout << "\033[36m" << "Total de estudiantes registrados: " << cantidad << "\033[0m" << std::endl;
}
