#include <iostream>
#include <Vector>

#include "Vector.h"

int main() {

    std::cout << "Programa que calcula la suma de dos vectores en R^n\n\n";

    try {
        std::cout << "Introduzca la dimension de los vectores: ";
        short n;

        std::cin >> n;

        Vector v(n);
        Vector u(n);

        std::cout << "Capturando las " << v.obtenerDim() << " componentes del primer vector.\n";
        v.capturarVector();

        std::cout << "Capturando las " << u.obtenerDim() << " componentes del segundo vector.\n";
        u.capturarVector();


        std::cout << v.obtenerDim() << " " << u.obtenerDim() << '\n';

        std::cout << "El vector resultante de su suma (con método) es:\n";
        (v.suma(u)).imprimirVector();
        (v.suma(u)).imprimirVector();
        std::cout << v.suma(u) << '\n';

        std::cout << "El vector resultante de su suma (con operador) es:\n";
        (v + u).imprimirVector();
        std::cout << v + u << '\n';

        std::cout << "El vector resultante de su resta (con método) es:\n";
        (v.resta(u)).imprimirVector();
        std::cout << "El vector resultante de su resta (con operador) es:\n";
        (v - u).imprimirVector();

        std::cout << "El resultado del producto punto es: " << v.multiplicar(u) << '\n';

        std::cout << "El resultado de vector por escalar (3) es: \n";
        std::cout << "Para v: ";
        ((v).multiplicar(3)).imprimirVector();
        std::cout << "Para u: ";
        ((u).multiplicar(3)).imprimirVector();

        std::cout << "El resultado de la magnitud del vector es: \n";
        std::cout << "Para v: " << v.magnitud() << '\n';
        std::cout << "Para u: " << u.magnitud() << '\n';

        Vector x = v + 3;

        std::cout << "Imprimiendo vector x: \n";
        x.imprimirVector();
        std::cout << "Imprimiendo primer componente de x con método: \n";
        std::cout << x.obtenerComponente(0) << '\n';
        std::cout << "Imprimiendo primer componente de x con operador [] \n";
        std::cout << x[0] << '\n';

        //Modificando primera componente de x
        x[0] = 2;

        std::cout << "Imprimiendo x después de moodificar su primer componente:\n";
        x.imprimirVector();


        std::cout << "Probando el constructor de copias:\n";
        std::cout << "Imprimiendo v:\n";
        v.imprimirVector();
        std::cout << "Usando el operador (pre) ++:\n";
        ++v;
        v.imprimirVector();

        std::cout << "Asignando v a ++y:\n";
        Vector y(v);
        y.imprimirVector();

        std::cout << "Imprimimos v y luego asignamos v++ a v:\n";
        v.imprimirVector();
        v++;
        v.imprimirVector();

        std::cout << "Imprimiendo v con el operador << \n";
        std::cout << v << '\n';

        std::cout << "Leyendo un componente con el operador >>:\n";
        Vector z(3);
        std::cin >> z;
        std::cout << z << '\n';

        std::cout << "Ahora tenemos a v: " << v << " y a u: " << u << '\n';
        std::cout << "Creamos a s(u + v):\n";
        Vector s(u + v);
        std::cout << s << '\n';
        std::cout << "Pero si asignamos s = u + v:\n";
        s = u + v;
        std::cout << s << '\n';

        std::cout << "Redimensionamos a v con n + 2:\n";
        v.redimensionar(n+2);
        std::cout << "v = " << v << '\n';
    }
    catch (const char* mensaje) {
        std::cerr << "Error: " << mensaje << '\n';
    }



    return 0;
}