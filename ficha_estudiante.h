#include <string>
// Información del estudiante, se conecta con la libreria de revisor, almacen y estadisticas.
struct Estudiante {
    std::string nombre;
    std::string ci;
    int edad;
    char sexo;
    int turno;
};

std::string nombre_turno(int turno) {
    if (turno == 1) {
        return "Manana";
    }
    if (turno == 2) {
        return "Tarde";
    }
    return "Noche";
}
