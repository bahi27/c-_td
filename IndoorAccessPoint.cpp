#include "IndoorAccesPoint.h"

IndoorAccessPoint::IndoorAccessPoint()
    : AccesPoint(), roomCount(0)
{
}

IndoorAccessPoint::IndoorAccessPoint(string _apId, string _model, string _building, int _installationYear,
        double _maxThroughputMbps, double _coverageRadiusm, bool _isOffline, int _roomCount)
    : AccesPoint(_apId, _model, _building, _installationYear,
                 _maxThroughputMbps, _coverageRadiusm, _isOffline),
      roomCount(_roomCount)
{
}

IndoorAccessPoint::IndoorAccessPoint(const IndoorAccessPoint& a)
    : AccesPoint(a), roomCount(a.roomCount)
{
}

int IndoorAccessPoint::getRoomCount() const { return roomCount; }

string IndoorAccessPoint::getType() const
{
    return "Indoor";
}

void IndoorAccessPoint::printInfo() const
{
    AccesPoint::printInfo(); // affiche la partie commune
    cout << " | Nombre de salles: " << roomCount << endl;
}
