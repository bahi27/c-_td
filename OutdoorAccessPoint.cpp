#include "OutdoorAccessPoint.h"

OutdoorAccessPoint::OutdoorAccessPoint()
    : AccesPoint(), mastHeightM(0)
{
}

OutdoorAccessPoint::OutdoorAccessPoint(string _apId, string _model, string _building, int _installationYear,
        double _maxThroughputMbps, double _coverageRadiusm, bool _isOffline, int _mastHeightM)
    : AccesPoint(_apId, _model, _building, _installationYear,
                 _maxThroughputMbps, _coverageRadiusm, _isOffline),
      mastHeightM(_mastHeightM)
{
}

OutdoorAccessPoint::OutdoorAccessPoint(const OutdoorAccessPoint& a)
    : AccesPoint(a), mastHeightM(a.mastHeightM)
{
}

int OutdoorAccessPoint::getMastHeightM() const { return mastHeightM; }

string OutdoorAccessPoint::getType() const
{
    return "Outdoor";
}

void OutdoorAccessPoint::printInfo() const
{
    AccesPoint::printInfo(); // affiche la partie commune
    cout << " | Hauteur du mat: " << mastHeightM << " m" << endl;
}
