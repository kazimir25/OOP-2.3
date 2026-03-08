#pragma once
#include <cmath>
#include <string>
#include <iostream>

#pragma pack(1)
class Vector2D
{
private:
    double x, y;

    static bool isValid(double val)
    {
        return !std::isnan(val) && !std::isinf(val);
    }

public:
    // Конструктори 
    Vector2D(double x = 0, double y = 0);   // ініціалізації / без аргументів
    Vector2D(const Vector2D& other);         // копіювання

    //  Гетери / Сетери
    double getX() const { return x; }
    double getY() const { return y; }
    void setX(double val);
    void setY(double val);

    // Ініціалізація та введення/виведення 
    void Init(double x, double y);
    void Read();
    void Display() const;

    // Приведення типу: до рядка 
    std::string toString() const;
    explicit operator std::string() const;   // оператор приведення типу

    // Присвоєння (метод класу)
    Vector2D& operator=(const Vector2D& other);

    // Складені присвоєння (методи класу)
    Vector2D& operator+=(const Vector2D& other);
    Vector2D& operator-=(const Vector2D& other);
    Vector2D& operator*=(double s);          // множення на скаляр
    Vector2D& operator/=(double s);          // ділення на скаляр

    // Унарні оператори (методи класу)
    Vector2D  operator-() const;             // унарний мінус
    Vector2D  operator+() const;             // унарний плюс

    // Інкремент
    Vector2D& operator++();                  // префіксний ++
    Vector2D  operator++(int);               // постфіксний ++

    // Декремент
    Vector2D& operator--();                  // префіксний --
    Vector2D  operator--(int);               // постфіксний --

    //Решта бінарних операцій (зовнішні дружні функції)
    friend Vector2D operator+(const Vector2D& a, const Vector2D& b);
    friend Vector2D operator-(const Vector2D& a, const Vector2D& b);
    friend Vector2D operator*(const Vector2D& v, double s);
    friend Vector2D operator*(double s, const Vector2D& v);
    friend Vector2D operator/(const Vector2D& v, double s);

    friend bool operator==(const Vector2D& a, const Vector2D& b);
    friend bool operator!=(const Vector2D& a, const Vector2D& b);
    friend bool operator< (const Vector2D& a, const Vector2D& b);
    friend bool operator> (const Vector2D& a, const Vector2D& b);
    friend bool operator<=(const Vector2D& a, const Vector2D& b);
    friend bool operator>=(const Vector2D& a, const Vector2D& b);

    // Введення / виведення
    friend std::istream& operator>>(std::istream& in, Vector2D& v);
    friend std::ostream& operator<<(std::ostream& out, const Vector2D& v);

    // Інші методи 
    double  dot(const Vector2D& o) const;
    double  length() const;
    int     compareLength(const Vector2D& o) const;
};
#pragma pack()