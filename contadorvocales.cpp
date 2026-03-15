#include <iostream>
#include <string>
#include <cctype> // para tolower()

using namespace std;

int main() {
    string oracion;
    int contador_a = 0, contador_e = 0, contador_i = 0, contador_o = 0, contador_u = 0;
    
    cout << "=========================================" << endl;
    cout << "   CONTADOR DE VOCALES EN UNA ORACIÓN   " << endl;
    cout << "=========================================" << endl;
    
    cout << "\nIngresa una oración: ";
    getline(cin, oracion);
    
    // Convertir toda la oración a minúsculas para facilitar la comparación
    for (int i = 0; i < oracion.length(); i++) {
        char caracter = tolower(oracion[i]);
        
        // Verificar si el caracter es una vocal
        switch (caracter) {
            case 'a':
                contador_a++;
                break;
            case 'e':
                contador_e++;
                break;
            case 'i':
                contador_i++;
                break;
            case 'o':
                contador_o++;
                break;
            case 'u':
                contador_u++;
                break;
        }
    }
    
    // Mostrar resultados
    cout << "\n=========== RESULTADOS ===========" << endl;
    cout << "Oración ingresada: \"" << oracion << "\"" << endl;
    cout << "\nConteo de vocales:" << endl;
    cout << "Vocal 'a': " << contador_a << endl;
    cout << "Vocal 'e': " << contador_e << endl;
    cout << "Vocal 'i': " << contador_i << endl;
    cout << "Vocal 'o': " << contador_o << endl;
    cout << "Vocal 'u': " << contador_u << endl;
    cout << "\nTotal de vocales: " << (contador_a + contador_e + contador_i + contador_o + contador_u) << endl;
    cout << "==================================" << endl;
    
    return 0;
}