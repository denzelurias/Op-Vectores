//
// Created by Denzel Urias on 13/01/26.
//

#ifndef OP_VECTORES_VECTOR_H
#define OP_VECTORES_VECTOR_H

#define MAX_DIM 100

class Vector {
    friend Vector operator*(long double escalar, Vector v);
public:
    Vector();
    Vector(int dimension);
    Vector(int dimension, int valor);

    void establecerDim(int dimension);
    int obtenerDim() const;
    void imprimirVector() const;
    void capturarVector();

    long double obtenerComponente(int i)  const;
    void establecerComponente(int i, long double valor);

    Vector suma(Vector v2) const;
    Vector resta(Vector v2) const;
    long double multiplicar(Vector v) const;
    Vector multiplicar(long double escalar) const;
    long double magnitud() const;

    Vector operator+(Vector v) const;
    Vector operator-(Vector v) const;
    long double operator*(Vector v) const;
    Vector operator*(long double escalar) const;
    long double operator[](int i) const;
    long double & operator[](int i);

private:
    int _dim;
    long double _componente[MAX_DIM];
};

#endif //OP_VECTORES_VECTOR_H