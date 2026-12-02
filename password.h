#ifndef PASSWORD_H
#define PASSWORD_H

#include <string>
#include <cctype>

inline bool esContrasenaSegura(const std::string& pass) {
    if (pass.length() < 1) {
        return false;
    }

    bool tieneMayuscula = false;
    bool tieneNumero = false;
    bool tieneEspecial = false;

    for (unsigned char ch : pass) {
        if (std::isupper(ch)) {
            tieneMayuscula = true;
        }
        else if (std::isdigit(ch)) {
            tieneNumero = true;
        }
        else if (!std::isalnum(ch)) {
            tieneEspecial = true;
        }
    }

    return tieneMayuscula && tieneNumero && tieneEspecial;
}

#endif