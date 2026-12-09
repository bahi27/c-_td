#ifndef INDOORACCESSPOINT_H
#define INDOORACCESSPOINT_H
#include "AccesPoint.h"

class IndoorAccessPoint : public AccesPoint {
    private:
        int roomCount;
    public:
        IndoorAccessPoint();
        IndoorAccessPoint(string, string, string, int, double, double, bool, int);
        IndoorAccessPoint(const IndoorAccessPoint&);

        int getRoomCount() const;

        string getType() const override;
        void printInfo() const override;
};

#endif
