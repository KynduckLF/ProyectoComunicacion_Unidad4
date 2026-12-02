#include <iostream>
#include <cassert>
#include "password.h"

int main() {
    // Contraseña válida: cumple longitud, mayúscula, número y símbolo
    assert(esContrasenaSegura("Segura2026!") == true);
    std::cout << "[OK] Contrasena valida aceptada.\n";

    // Muy corta
    assert(esContrasenaSegura("Ab1!") == false);
    std::cout << "[OK] Contrasena corta rechazada.\n";

    // Sin números
    assert(esContrasenaSegura("SoloLetras!") == false);
    std::cout << "[OK] Contrasena sin numeros rechazada.\n";

    // Sin carácter especial
    assert(esContrasenaSegura("SinSimbolo2026") == false);
    std::cout << "[OK] Contrasena sin caracter especial rechazada.\n";

    std::cout << "Todas las pruebas pasaron correctamente.\n";
    return 0;
}