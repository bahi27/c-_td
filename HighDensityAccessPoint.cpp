#include "HighDensityAccessPoint.h"

HighDensityAccessPoint::HighDensityAccessPoint()
    : AccesPoint(), maxClients(0)
{
}

HighDensityAccessPoint::HighDensityAccessPoint(string _apId, string _model, string _building, int _installationYear,
        double _maxThroughputMbps, double _coverageRadiusm, bool _isOffline, int _maxClients)
    : AccesPoint(_apId, _model, _building, _installationYear,
                 _maxThroughputMbps, _coverageRadiusm, _isOffline),
      maxClients(_maxClients)
{
}

HighDensityAccessPoint::HighDensityAccessPoint(const HighDensityAccessPoint& a)
    : AccesPoint(a), maxClients(a.maxClients)
{
}

int HighDensityAccessPoint::getMaxClients() const { return maxClients; }

string HighDensityAccessPoint::getType() const
{
    return "HighDensity";
}

void HighDensityAccessPoint::printInfo() const
{
    AccesPoint::printInfo(); // affiche la partie commune
    cout << " | Clients max: " << maxClients << endl;
}
