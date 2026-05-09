/*Write a modular, procedural C++ program that displays a table converting temperatures from
Fahrenheit to Celsius.
The table must show Fahrenheit temperatures from 0 to 20, along with their Celsius equivalents.
The formula for conversion is:
𝐶 = 5/9 (𝐹 ― 32)*/

#include <iostream>
using namespace std;

double celsius(double);

int main()
{
    const int MIN_TEMP = 0,
        MAX_TEMP = 20;
    double C;

    cout << "--------------------------------\n";
    cout << "  Fahrenheit  |     Celsius\n";  
    cout << "--------------------------------\n";

    for (int F = MIN_TEMP; F <= MAX_TEMP; F++)
    {
        C = celsius(F);

        cout << F << "               ";
        cout << C << endl;

    }

    return 0;
}

double celsius(double F)
{
    return (5.0 / 9.0) * (F - 32.0);
}