#include <iostream>
#include <string>
// Solicitud de datos al cliente.
int pedir_entero(std::string mensaje, int minimo, int maximo) {
    int valor;
    while (true) {
        std::cout << "\033[90m" << mensaje << "\033[0m";
        std::cin >> valor;
        if (std::cin.fail()) {
            std::cout << "\033[32m" << "<<<< Ups, eso no es un numero. Intenta de nuevo >>>>" << "\033[0m" << std::endl;
            std::cin.clear();
            std::cin.ignore(100000000, '\n');
            continue;
        }
        std::cin.ignore(100000000, '\n');
        if (valor < minimo || valor > maximo) {
            std::cout << "\033[32m" << "<<<< Ese valor no esta permitido, elige entre " << minimo << " y " << maximo << " >>>>" << "\033[0m" << std::endl;
            continue;
        }
        return valor;
    }
}

std::string pedir_texto(std::string mensaje) {
    std::string texto;
    while (true) {
        std::cout << "\033[90m" << mensaje << "\033[0m";
        std::getline(std::cin, texto);
        if (texto.empty()) {
            std::cout << "\033[32m" << "<<<< Este dato no puede quedar vacio >>>>" << "\033[0m" << std::endl;
            continue;
        }
        return texto;
    }
}

std::string pedir_ci(std::string mensaje) {
    std::string ci;
    bool valida;
    while (true) {
        std::cout << "\033[90m" << mensaje << "\033[0m";
        std::getline(std::cin, ci);
        valida = ci.size() >= 6 && ci.size() <= 9;
        for (int i = 0; i < (int)ci.size(); i++) {
            if (ci[i] < '0' || ci[i] > '9') {
                valida = false;
            }
        }
        if (!valida) {
            std::cout << "\033[32m" << "<<<< La CI debe tener de 6 a 9 digitos, solo numeros >>>>" << "\033[0m" << std::endl;
            continue;
        }
        return ci;
    }
}

char pedir_sexo(std::string mensaje) {
    char sexo;
    while (true) {
        std::cout << "\033[90m" << mensaje << "\033[0m";
        std::cin >> sexo;
        std::cin.ignore(100000000, '\n');
        if (sexo == 'm' || sexo == 'M') {
            return 'M';
        }
        if (sexo == 'f' || sexo == 'F') {
            return 'F';
        }
        std::cout << "\033[32m" << "<<<< Escribe 'M' o 'F' >>>>" << "\033[0m" << std::endl;
    }
}

char pedir_continuar(std::string mensaje) {
    char pregunta;
    std::cout << "\033[4;32m" << mensaje << "\033[0m";
    std::cin >> pregunta;
    std::cin.ignore(100000000, '\n');
    while (pregunta != 's' && pregunta != 'S' && pregunta != 'n' && pregunta != 'N') {
        std::cout << "\033[4;31m" << "<< Responde solo con 's' para si o 'n' para no >>" << "\033[0m" << std::endl;
        std::cout << "\033[4;32m" << mensaje << "\033[0m";
        std::cin >> pregunta;
        std::cin.ignore(100000000, '\n');
    }
    return pregunta;
}

void separador() {
    std::cout << "\033[94m" << "<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>" << "\033[0m" << std::endl;
}
