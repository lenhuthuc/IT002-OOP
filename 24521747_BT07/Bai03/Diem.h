#pragma once
#include <iostream>
using namespace std;

class CDiem {
private:
    double x;
    double y;

public:
    CDiem();
    CDiem(double x, double y);
    ~CDiem();
    double getX() const;
    double getY() const;
    double khoangCachGoc() const;
    bool operator==(const CDiem& other) const;
    bool operator!=(const CDiem& other) const;
    bool operator<(const CDiem& other) const;
    bool operator>(const CDiem& other) const;
    bool operator<=(const CDiem& other) const;
    bool operator>=(const CDiem& other) const;
};
