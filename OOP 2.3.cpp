#include <iostream>
#include "Vector2D.h"
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    //Розмір класу (з #pragma pack(1) та без)
    cout << "=== Розмір класу ===" << endl;
    cout << "sizeof(Vector2D) з #pragma pack(1) = " << sizeof(Vector2D) << " байт" << endl;
    // Очікується 16 байт (два double по 8 байт без вирівнювання)
    cout << endl;

    // Конструктор ініціалізації 
    cout << "=== Конструктори ===" << endl;
    Vector2D v1(3.0, 4.0);
    cout << "Конструктор ініціалізації:  v1 = " << v1 << endl;

    //  Конструктор без аргументів 
    Vector2D v0;
    cout << "Конструктор без аргументів: v0 = " << v0 << endl;

    //Конструктор копіювання 
    Vector2D vCopy(v1);
    cout << "Конструктор копіювання:     vCopy(v1) = " << vCopy << endl;
    cout << endl;

    //Оператор присвоєння 
    cout << "=== Присвоєння ===" << endl;
    Vector2D v2;
    v2 = Vector2D(1.0, 2.0);
    cout << "v2 = " << v2 << endl;
    cout << endl;

    // Введення / виведення через >> та << 
    cout << "=== Введення з клавіатури ===" << endl;
    Vector2D v3;
    cin >> v3;
    cout << "Введено: v3 = " << v3 << endl;
    cout << endl;

    //  Масив об'єктів 
    cout << "=== Масив об'єктів ===" << endl;
    Vector2D* dyn = new Vector2D[3];
    dyn[0].Init(2, 3);
    dyn[1].Init(4, 5);
    dyn[2].Init(6, 7);
    for (int i = 0; i < 3; i++)
        cout << "dyn[" << i << "] = " << dyn[i] << endl;
    delete[] dyn;
    cout << endl;

    // Приведення типу до рядкa
    cout << "=== Приведення типу до рядка ===" << endl;
    string s = static_cast<string>(v1);
    cout << "static_cast<string>(v1) = " << s << endl;
    cout << "toString():              " << v1.toString() << endl;
    cout << endl;

    //  Складені присвоєння
    cout << "=== Складені присвоєння ===" << endl;
    Vector2D va(1, 2), vb(3, 4);
    cout << "va = " << va << ",  vb = " << vb << endl;
    va += vb;  cout << "va += vb  =>  va = " << va << endl;
    va -= vb;  cout << "va -= vb  =>  va = " << va << endl;
    va *= 3;   cout << "va *= 3   =>  va = " << va << endl;
    va /= 2;   cout << "va /= 2   =>  va = " << va << endl;
    cout << endl;

    //Унарні оператори 
    cout << "=== Унарні оператори ===" << endl;
    Vector2D vu(3, 4);
    cout << "vu = " << vu << endl;
    cout << "-vu = " << -vu << endl;
    cout << "+vu = " << +vu << endl;
    cout << endl;

    //Інкремент та декремент 
    cout << "=== Інкремент / Декремент ===" << endl;
    Vector2D vi(5.0, 5.0);
    cout << "vi         = " << vi << endl;
    cout << "++vi (пре) = " << ++vi << endl;
    cout << "vi після   = " << vi << endl;
    cout << "vi++ (пост)= " << vi++ << endl;
    cout << "vi після   = " << vi << endl;
    cout << "--vi (пре) = " << --vi << endl;
    cout << "vi після   = " << vi << endl;
    cout << "vi-- (пост)= " << vi-- << endl;
    cout << "vi після   = " << vi << endl;
    cout << endl;

    // Бінарні операції (зовнішні дружні функції)
    cout << "=== Бінарні операції ===" << endl;
    cout << "v1 = " << v1 << ", v2 = " << v2 << endl;
    cout << "v1 + v2 = " << (v1 + v2) << endl;
    cout << "v1 - v2 = " << (v1 - v2) << endl;
    cout << "v1 * 5  = " << (v1 * 5) << endl;
    cout << "3 * v2  = " << (3 * v2) << endl;
    cout << "v1 / 2  = " << (v1 / 2) << endl;
    cout << endl;

    //Оператори порівняння
    cout << "=== Порівняння (за довжиною) ===" << endl;
    cout << "v1 = " << v1 << " (|v1| = " << v1.length() << ")" << endl;
    cout << "v2 = " << v2 << " (|v2| = " << v2.length() << ")" << endl;
    cout << "v1 == v2 : " << boolalpha << (v1 == v2) << endl;
    cout << "v1 != v2 : " << (v1 != v2) << endl;
    cout << "v1 >  v2 : " << (v1 > v2) << endl;
    cout << "v1 <  v2 : " << (v1 < v2) << endl;
    cout << endl;

    // Скалярний добуток та довжина
    cout << "=== Методи класу ===" << endl;
    cout << "Скалярний добуток v1·v2: " << v1.dot(v2) << endl;
    cout << "Довжина v1:              " << v1.length() << endl;
    int cmp = v1.compareLength(v2);
    cout << "Порівняння довжин:       v1 "
        << (cmp < 0 ? "<" : cmp > 0 ? ">" : "==") << " v2" << endl;

    return 0;
}