/*
 * Implementación de la clase vector
 * Denzel Urias
 * 14/01/26
 */
#include "Vector.h"
#include <cmath>

Vector::Vector(int dimension, int valor) : _dim{0}, _componente{nullptr}{
    establecerDim(dimension);

    try {
        _componente = new long double [(*this).obtenerDim()];
        for (int i{0}; i < (*this).obtenerDim(); i++) {
            _componente[i] = valor;
        }
    }
    catch (std::bad_alloc &){
        throw "Problemas de asignación de memoria";
    }
}

inline int min(int a, int b) {
    return a < b ? a : b;
}

Vector::Vector(const Vector &v) : _componente(nullptr) {
    establecerDim(v.obtenerDim());

    try {
        _componente = new long double [v.obtenerDim()];
        for (int i{0}; i < v.obtenerDim(); i++) {
            _componente[i] = v[i];
        }
    }
    catch (std::bad_alloc &){
        throw "Problemas de asignación de memoria";
    }
}

Vector::~Vector() {
    delete [] _componente;
}

void Vector::imprimirVector() const{
    std::cout << "<";
    for (int i{0}; i < _dim; i++) {
        std::cout << _componente[i] << ", ";
    }
    std::cout << "\b\b>\n";
}

void Vector::capturarVector() {
    for (int i{0}; i < _dim; i++) {
        std::cout << "Compontente " << i + 1 << ':';
        std::cin >> _componente[i];
    }
}

long double Vector::obtenerComponente(int i) const{
    if (i < 0 || i > (*this).obtenerDim()) throw "Índice fuera de rango";

    return (*this)._componente[i];
}

void Vector::establecerComponente(int i, long double valor) {
    if (i < 0 || i > (*this).obtenerDim()) throw "Índice fuera de rango";

    (*this)._componente[i] = valor;
}

void Vector::redimensionar(int dim) {
    int dim_veja = (*this).obtenerDim();
    if (dim == dim_veja) return;
    establecerDim(dim);
    long double *nuevo = new long double [dim];

    for (int i{0}, minimo = min(dim, dim_veja); i < minimo; i++) {
        nuevo[i] = (*this)._componente[i];
    }

    if (dim > dim_veja) {
        for (int i{dim_veja}; i < dim; i++) {
            nuevo[i] = 0;
        }
    }
    delete [] _componente;
    _componente = nuevo;
}

Vector Vector::suma(const Vector &v2) const{
    if ((*this).obtenerDim() != v2.obtenerDim()) {
        throw "No coinciden las dimensiones";
    }

    Vector v3(v2.obtenerDim());

    for (int i{0}; i < v3.obtenerDim(); i++) {
        v3._componente[i] = (*this)._componente[i] + v2._componente[i];
    }

    return v3;
}

Vector Vector::resta(const Vector &v2) const{
    if ((*this).obtenerDim() != v2.obtenerDim()) {
        throw "No coinciden las dimensiones";
    }

    Vector v3(v2.obtenerDim());

    for (int i{0}; i < v3.obtenerDim(); i++) {
        v3._componente[i] = (*this)._componente[i] - v2._componente[i];
    }

    return v3;
}

long double Vector::multiplicar(const Vector &v2) const{
    if ((*this).obtenerDim() != v2.obtenerDim()) {
        throw "No coinciden las dimensiones";
    }

    Vector v3((*this).obtenerDim());

    long double suma_componentes{0};

    for (int i{0}; i < (v3).obtenerDim(); i++) {
        suma_componentes += (*this)._componente[i] * v2._componente[i];
    }

    return suma_componentes;
}

Vector Vector::multiplicar(long double escalar) const{

    Vector v2((*this).obtenerDim());
    for (int i{0}; i < (*this).obtenerDim(); i++) {
        v2._componente[i] = escalar * (*this)._componente[i];
    }

    return v2;
}

long double Vector::magnitud() const {
    long double suma_cuadrados{0};
    for (int i{0}; i < (*this).obtenerDim(); i++) {
        suma_cuadrados += (*this)._componente[i] * (*this)._componente[i];
    }

    return std::sqrt(suma_cuadrados);
}

Vector Vector::operator+(const Vector &v) const {
    return (*this).suma(v);
}

Vector Vector::operator-(const Vector &v) const {
    return (*this).resta(v);
}

long double Vector::operator*(const Vector &v) const {
    return (*this).multiplicar(v);
}

Vector Vector::operator*(long double escalar) const {
    return (*this).multiplicar(escalar);
}

Vector operator*(long double escalar, const Vector &v) {
    return v * escalar;
}

long double Vector::operator[](int i) const{
    return obtenerComponente(i);
}

long double & Vector::operator[](int i) {
    if (i < 0 || i > (*this).obtenerDim()) throw "Índice fuera de rango";

    return (*this)._componente[i];
}

Vector &Vector::operator++() {
    for (int i{0}; i < (*this).obtenerDim(); i++) {
        ++(*this)[i];
    }

    return *this;
}

const Vector Vector::operator++(int) {
    Vector v = *this;

    for (int i{0}; i < (*this).obtenerDim(); i++) {
        ++(*this)[i];
    }

    return v;
}

std::ostream &operator<<(std::ostream &salida, Vector v) {
    salida << "<";
    for (int i{0}; i < v.obtenerDim(); i++) {
        salida << v[i] << ", ";
    }
    salida << "\b\b>";

    return salida;
}

std::istream & operator>>(std::istream &entrada, Vector &v) {
    for (int i{0}; i < v.obtenerDim(); i++) {
        std::cout << "Compontente " << i + 1 << ':';
        entrada >> v[i];
    }

    return entrada;
}

Vector &Vector::operator=(const Vector &v) {
    if (this == &v) return *this;

    delete [] _componente;
    establecerDim(v.obtenerDim());

    try {
        _componente = new long double [v.obtenerDim()];
        for (int i{0}; i < (*this).obtenerDim(); i++) {
            _componente[i] = v[i];
        }
    }
    catch (std::bad_alloc &){
        throw "Problemas de asignación de memoria";
    }

    return *this;
}

//**************************************************************************
// Métodos de utilería (chalanes)
//**************************************************************************

void Vector::establecerDim(int dimension) {
    if (dimension < 1) {
        throw "La dimensión es inválida";
    }
    _dim = dimension;
}

int Vector::obtenerDim() const {
    return _dim;
}