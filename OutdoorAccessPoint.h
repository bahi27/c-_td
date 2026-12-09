#ifndef OUTDOORACCESSPOINT_H
#define OUTDOORACCESSPOINT_H
#include "AccesPoint.h"

// heritage public : la classe fille herite de tous les attributs et methodes de AccesPoint
// (les attributs private ne sont accessibles que via les getters)
class OutdoorAccessPoint : public AccesPoint {
    private:
        int mastHeightM;
    public:
        OutdoorAccessPoint();
        OutdoorAccessPoint(string, string, string, int, double, double, bool, int);
        OutdoorAccessPoint(const OutdoorAccessPoint&);

        int getMastHeightM() const;

        // redefinition des methodes virtuelles de AccesPoint
        string getType() const override;
        void printInfo() const override;
};

#endif
