#include "Vector.h"
#include <cmath>
#include <sstream>

Vector::Vector()
{
    data = new int[MAX_SIZE];
    setSize(MAX_SIZE);
    setCount(0);
    for (int i = 0; i < count; i++)
    {
        setElement(i, 0);
    }
}

Vector::Vector(int requested_size)
{
    int actual_size;
    if (requested_size > MAX_SIZE)
    {
        actual_size = MAX_SIZE;
    }
    else
    {
        actual_size = requested_size;
    }

    data = new int[actual_size];
    setSize(actual_size);
    setCount(size);
    for (int i = 0; i < count; i++)
    {
        setElement(i, 0);
    }
}

Vector::Vector(const int* arr, int requested_size)
{
    int actual_size;
    if (requested_size > MAX_SIZE)
    {
        actual_size = MAX_SIZE;
    }
    else
    {
        actual_size = requested_size;
    }

    data = new int[actual_size];
    setSize(actual_size);
    setCount(size);
    for (int i = 0; i < count; i++)
    {
        setElement(i, arr[i]);
    }
}

Vector::Vector(const Vector& other)
{
    data = new int[other.size];
    setSize(other.size);
    setCount(other.getCount());
    for (int i = 0; i < count; i++)
    {
        setElement(i, other.getElement(i));
    }
}

Vector::~Vector()
{
    delete[] data;
}

Vector& Vector::operator=(const Vector& other)
{
    if (this != &other)
    {
        delete[] data;
        data = new int[other.size];
        setSize(other.size);
        setCount(other.getCount());
        for (int i = 0; i < count; i++)
        {
            data[i] = other.data[i];
        }
    }
    return *this;
}

int& Vector::operator[](int index)
{
    if (index < 0)
    {
        index = 0;
    }
    if (index >= count)
    {
        index = count - 1;
    }
    return data[index];
}

Vector& Vector::operator++()
{
    for (int i = 0; i < count; i++)
    {
        data[i]++;
    }
    return *this;
}

Vector Vector::operator++(int)
{
    Vector temp(*this);
    ++(*this);
    return temp;
}

Vector& Vector::operator--()
{
    for (int i = 0; i < count; i++)
    {
        data[i]--;
    }
    return *this;
}

Vector Vector::operator--(int)
{
    Vector temp(*this);
    --(*this);
    return temp;
}

Vector::operator string() const
{
    stringstream ss;
    ss << "[ ";
    for (int i = 0; i < count; i++)
    {
        ss << data[i] << " ";
    }
    ss << "]";
    return ss.str();
}

double Vector::norm() const
{
    double sum = 0;
    for (int i = 0; i < count; i++)
    {
        sum += data[i] * data[i];
    }
    return sqrt(sum);
}

int Vector::getSize() const
{
    return size;
}

int Vector::getCount() const
{
    return count;
}

int Vector::getElement(int index) const
{
    if (index < 0)
    {
        index = 0;
    }
    if (index >= count)
    {
        index = count - 1;
    }
    return data[index];
}

void Vector::setSize(int newsize)
{
    if (newsize > MAX_SIZE)
    {
        size = MAX_SIZE;
    }
    else
    {
        size = newsize;
    }
    if (count > size)
    {
        count = size;
    }
}

void Vector::setCount(int newcount)
{
    if (newcount < 0)
    {
        count = 0;
    }
    else if (newcount > size)
    {
        count = size;
    }
    else
    {
        count = newcount;
    }
}

void Vector::setElement(int index, int value)
{
    if (index < 0)
    {
        index = 0;
    }
    if (index >= count)
    {
        index = count - 1;
    }
    data[index] = value;
}

Vector operator-(const Vector& a, const Vector& b)
{
    if (a.count != b.count)
    {
        return Vector(a.count);
    }
    Vector result(a.count);
    for (int i = 0; i < a.count; i++)
    {
        result.data[i] = a.data[i] - b.data[i];
    }
    return result;
}

bool operator==(const Vector& a, const Vector& b)
{
    if (a.count != b.count)
    {
        return false;
    }
    for (int i = 0; i < a.count; i++)
    {
        if (a.data[i] != b.data[i])
        {
            return false;
        }
    }
    return true;
}

bool operator!=(const Vector& a, const Vector& b)
{
    return !(a == b);
}

bool operator<(const Vector& a, const Vector& b)
{
    if (a.norm() < b.norm())
    {
        return true;
    }
    else
    {
        return false;
    }
}

istream& operator>>(istream& in, Vector& v)
{
    int n;
    in >> n;
    v.setCount(n);
    for (int i = 0; i < v.count; i++)
    {
        int x;
        in >> x;
        v.setElement(i, x);
    }
    return in;
}

ostream& operator<<(ostream& out, const Vector& v)
{
    out << "[ ";
    for (int i = 0; i < v.count; i++)
    {
        out << v.data[i] << " ";
    }
    out << "]";
    return out;
}