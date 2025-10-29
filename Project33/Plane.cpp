#include "Plane.h"
using namespace std;

Airplane::Airplane(const char* t, int p, int maxP)
{
    strcpy_s(type, t);
    passengers = p;
    maxPassengers = maxP;
}

void Airplane::print() const
{
    cout << "Type: " << type
        << "\tPassengers: " << passengers
        << "\tMax: " << maxPassengers << endl;
}

bool Airplane::operator==(const Airplane& other) const
{
    return strcmp(this->type, other.type) == 0;
}
Airplane& Airplane::operator++()
{
    if (passengers < maxPassengers)
        passengers++;
    else
        cout << "Plane is full!" << endl;
    return *this;
}
Airplane& Airplane::operator--()
{
    if (passengers > 0)
        passengers--;
    else
        cout << "No passengers!" << endl;
    return *this;
}
bool Airplane::operator>(const Airplane& other) const
{
    return this->maxPassengers > other.maxPassengers;
}

