/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cmath>     
using namespace std;

int main()
{
    // Завдання 1. Integer
    // Дана маса M в кілограмах.
    // Використовуючи операцію цілочисельного ділення, знайти кількість повних тонн і надлишок кг.
    cout << "Завдання 1. Integer.\n";
    int M, tons, kg;
    // введення даних
    cout << "M (kg) = ";
    cin >> M;
    // обчислення
    tons = M / 1000;   // кількість повних тонн
    kg   = M % 1000;   // залишок у кілограмах
    // виведення результату
    cout << "Tons = " << tons << ", Kilograms = " << kg << endl;

    // Завдання 2. Boolean
    // Дано точку з координатами (x, y) і радіус R.
    // Перевірити істинність висловлювання:
    // "Точка з координатами (x, y) лежить всередині кола з центром у початку координат".
    cout << "\nЗавдання 2. Boolean.\n";
    double x, y, R;
    // введення даних
    cout << "x = ";
    cin >> x;
    cout << "y = ";
    cin >> y;
    cout << "R = ";
    cin >> R;
    // перевірка умови (x^2 + y^2 <= R^2)
    bool inside = (x * x + y * y <= R * R);
    // виведення результату
    cout << "Point is inside circle: " << boolalpha << inside << endl;

    // Завдання 3. Math
    // Обчислити значення виразу:
    // y = (sqrt[4]{x} + sqrt(|x^3|)) / log2((sin^2(|x|))^2) + (2*pi*|tg(x)|)/12
    cout << "\nЗавдання 3. Math.\n";
    double X;
    const double pi = 3.141592653589793; // визначення константи π
    // введення даних
    cout << "X = ";
    cin >> X;

    // проміжні обчислення
    double numerator   = pow(X, 0.25) + sqrt(fabs(pow(X, 3))); // чисельник: 4-й корінь з X + sqrt(|x^3|)
    double denominator = log2(pow(pow(sin(fabs(X)), 2), 2));   // знаменник: log2((sin^2(|x|))^2)
    double fracPart    = numerator / denominator;              // перший дріб
    double addPart     = (2 * pi * fabs(tan(X))) / 12;         // друга частина виразу

    double Y = fracPart + addPart; // результат

    // виведення результату
    cout << "Function y = " << Y << endl;

    return 0;
}