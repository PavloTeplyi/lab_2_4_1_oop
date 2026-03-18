#pragma once
#include <iostream>
#include <string>
using namespace std;

class Vector {
private:
    int* data;
    int size;
    int count;
public:
    static const int MAX_SIZE = 100;

    Vector();
    Vector(int n);
    Vector(const int* arr, int n);
    Vector(const Vector& other);
    ~Vector();

    Vector& operator=(const Vector& other);
    int& operator[](int index);

    Vector& operator++();
    Vector operator++(int);
    Vector& operator--();
    Vector operator--(int);

    operator string() const;
    double norm() const;

    int getSize() const;
    int getCount() const;
    int getElement(int index) const;

    void setSize(int newsize);
    void setCount(int newcount);
    void setElement(int index, int value);

    friend Vector operator-(const Vector& a, const Vector& b);

    friend bool operator==(const Vector& a, const Vector& b);
    friend bool operator!=(const Vector& a, const Vector& b);
    friend bool operator<(const Vector& a, const Vector& b);

    friend istream& operator>>(istream& in, Vector& v);
    friend ostream& operator<<(ostream& out, const Vector& v);
};