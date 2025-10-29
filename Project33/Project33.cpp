#include <iostream>
#include "plane.h"
using namespace std;

int main()
{
    Airplane a1("Boeing", 150, 180);
    Airplane a2("Airbus", 100, 200);
    Airplane a3("Boeing", 120, 180);

    cout << "=== Airplanes ===" << endl;
    a1.print();
    a2.print();
    a3.print();

    cout << "\nType comparison" << endl;
    cout << "a1 == a3 -> " << boolalpha << (a1 == a3) << endl;
    cout << "a1 == a2 -> " << boolalpha << (a1 == a2) << endl;

    cout << "\nChanging number of passengers" << endl;
    cout << "++a1" << endl;
    (++a1).print();

    cout << "--a2" << endl;
    (--a2).print();

    cout << "\nComparison by capacity" << endl;
    cout << "a2 > a1 -> " << boolalpha << (a2 > a1) << endl;
    cout << "a1 > a3 -> " << boolalpha << (a1 > a3) << endl;

}
