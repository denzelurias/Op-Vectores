//
// Created by Denzel Urias on 13/01/26.
//

#ifndef OP_VECTORES_VECTOR_H
#define OP_VECTORES_VECTOR_H

#include <iostream>

#define DEFAULT_DIM 3

class Vector {
    friend Vector operator*(long double escalar, const Vector &v);
    friend std::ostream &operator<<(std::ostream &salida, Vector v);
    friend std::istream & operator>>(std::istream &entrada, Vector &v);
public:
    //Vector();
    //Vector(int dimension);
    Vector(int dimension = 3, int valor = 0);
    Vector(const Vector &v);
    ~Vector();

    int obtenerDim() const;
    void imprimirVector() const;
    void capturarVector();

    long double obtenerComponente(int i)  const;
    void establecerComponente(int i, long double valor);
    void redimensionar(int dim);

    Vector suma(const Vector &v2) const;
    Vector resta(const Vector &v2) const;
    long double multiplicar(const Vector &v) const;
    Vector multiplicar(long double escalar) const;
    long double magnitud() const;

    Vector operator+(const Vector &v) const;
    Vector operator-(const Vector &v) const;
    long double operator*(const Vector &v) const;
    Vector operator*(long double escalar) const;
    long double operator[](int i) const;
    long double & operator[](int i);
    Vector &operator++(); // Preincremento
    const Vector operator++(int); //Postincremento
    Vector &operator=(const Vector &v);

private:
    void establecerDim(int dimension);

    int _dim;
    long double *_componente;
};

#endif //OP_VECTORES_VECTOR_H