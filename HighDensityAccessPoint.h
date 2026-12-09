#ifndef HIGHDENSITYACCESSPOINT_H
#define HIGHDENSITYACCESSPOINT_H
#include "AccesPoint.h"

// heritage public : la classe fille herite de tous les attributs et methodes de AccesPoint
// (les attributs private ne sont accessibles que via les getters)
class HighDensityAccessPoint : public AccesPoint {
    private:
        int maxClients;
    public:
        HighDensityAccessPoint();
        HighDensityAccessPoint(string, string, string, int, double, double, bool, int);
        HighDensityAccessPoint(const HighDensityAccessPoint&);

        int getMaxClients() const;

        // redefinition des methodes virtuelles de AccesPoint
        string getType() const override;
        void printInfo() const override;
};

#endif
