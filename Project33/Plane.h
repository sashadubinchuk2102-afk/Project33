#pragma once
#include <iostream>
#include <cstring>

class Airplane
{
private:
    char type[30];
    int passengers;
    int maxPassengers;

public:
    Airplane() = default;
    Airplane(const char* t, int p, int maxP);

    void print() const;

    bool operator==(const Airplane& other) const;
    Airplane& operator++();
    Airplane& operator--();
    bool operator>(const Airplane& other) const;
};

