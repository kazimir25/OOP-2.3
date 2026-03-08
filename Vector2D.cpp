#include "Vector2D.h"
#include <iostream>
#include <cmath>
#include <sstream>
#include <stdexcept>

using namespace std;

//  Конструктори

Vector2D::Vector2D(double x, double y)
{
    setX(x);
    setY(y);
}

Vector2D::Vector2D(const Vector2D& other)
{
    setX(other.x);
    setY(other.y);
}

//  Сетери

void Vector2D::setX(double val)
{
    if (!isValid(val)) throw invalid_argument("Некоректне значення x");
    x = val;
}

void Vector2D::setY(double val)
{
    if (!isValid(val)) throw invalid_argument("Некоректне значення y");
    y = val;
}

//  Ініціалізація / Введення / Виведення 

void Vector2D::Init(double x, double y)
{
    setX(x);
    setY(y);
}

void Vector2D::Read()
{
    double xVal, yVal;
    cout << "Введіть x: "; cin >> xVal;
    cout << "Введіть y: "; cin >> yVal;
    setX(xVal);
    setY(yVal);
}

void Vector2D::Display() const
{
    cout << toString() << endl;
}

//  Приведення типу до рядка

string Vector2D::toString() const
{
    ostringstream oss;
    oss << "(" << x << ", " << y << ")";
    return oss.str();
}

Vector2D::operator string() const
{
    return toString();
}

//  Присвоєння (метод класу)

Vector2D& Vector2D::operator=(const Vector2D& other)
{
    if (this != &other) {
        setX(other.x);
        setY(other.y);
    }
    return *this;
}

//  Складені присвоєння (методи класу)

Vector2D& Vector2D::operator+=(const Vector2D& other)
{
    setX(x + other.x);
    setY(y + other.y);
    return *this;
}

Vector2D& Vector2D::operator-=(const Vector2D& other)
{
    setX(x - other.x);
    setY(y - other.y);
    return *this;
}

Vector2D& Vector2D::operator*=(double s)
{
    setX(x * s);
    setY(y * s);
    return *this;
}

Vector2D& Vector2D::operator/=(double s)
{
    if (s == 0.0) throw invalid_argument("Ділення на нуль");
    setX(x / s);
    setY(y / s);
    return *this;
}

//  Унарні оператори (методи класу)

Vector2D Vector2D::operator-() const { return Vector2D(-x, -y); }
Vector2D Vector2D::operator+() const { return *this; }

// Префіксний ++  (збільшує обидві компоненти на 1)
Vector2D& Vector2D::operator++()
{
    setX(x + 1.0);
    setY(y + 1.0);
    return *this;
}

// Постфіксний ++
Vector2D Vector2D::operator++(int)
{
    Vector2D old(*this);
    ++(*this);
    return old;
}

// Префіксний --
Vector2D& Vector2D::operator--()
{
    setX(x - 1.0);
    setY(y - 1.0);
    return *this;
}

// Постфіксний --
Vector2D Vector2D::operator--(int)
{
    Vector2D old(*this);
    --(*this);
    return old;
}

//  Решта бінарних операцій (зовнішні дружні функції)

Vector2D operator+(const Vector2D& a, const Vector2D& b)
{
    return Vector2D(a.x + b.x, a.y + b.y);
}

Vector2D operator-(const Vector2D& a, const Vector2D& b)
{
    return Vector2D(a.x - b.x, a.y - b.y);
}

Vector2D operator*(const Vector2D& v, double s)
{
    return Vector2D(v.x * s, v.y * s);
}

Vector2D operator*(double s, const Vector2D& v)
{
    return Vector2D(v.x * s, v.y * s);
}

Vector2D operator/(const Vector2D& v, double s)
{
    if (s == 0.0) throw invalid_argument("Ділення на нуль");
    return Vector2D(v.x / s, v.y / s);
}

bool operator==(const Vector2D& a, const Vector2D& b)
{
    return a.x == b.x && a.y == b.y;
}

bool operator!=(const Vector2D& a, const Vector2D& b)
{
    return !(a == b);
}

bool operator<(const Vector2D& a, const Vector2D& b)
{
    return a.length() < b.length();
}

bool operator>(const Vector2D& a, const Vector2D& b)
{
    return b < a;
}

bool operator<=(const Vector2D& a, const Vector2D& b)
{
    return !(a > b);
}

bool operator>=(const Vector2D& a, const Vector2D& b)
{
    return !(a < b);
}

// Введення з клавіатури
istream& operator>>(istream& in, Vector2D& v)
{
    double xVal, yVal;
    cout << "Введіть x: "; in >> xVal;
    cout << "Введіть y: "; in >> yVal;
    v.setX(xVal);
    v.setY(yVal);
    return in;
}

// Виведення на екран
ostream& operator<<(ostream& out, const Vector2D& v)
{
    out << "(" << v.x << ", " << v.y << ")";
    return out;
}

//  Інші методи

double Vector2D::dot(const Vector2D& o) const
{
    return x * o.x + y * o.y;
}

double Vector2D::length() const
{
    return sqrt(x * x + y * y);
}

int Vector2D::compareLength(const Vector2D& o) const
{
    double l1 = length(), l2 = o.length();
    return (l1 < l2) ? -1 : (l1 > l2) ? 1 : 0;
}