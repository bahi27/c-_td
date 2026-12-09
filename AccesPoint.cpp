#include "AccesPoint.h"

AccesPoint::AccesPoint()
    : apId(""), model(""), building(""), installationYear(0),
      maxThroughputMbps(0.0), coverageRadiusm(0.0), isOffline(true)
{
}

AccesPoint::AccesPoint(string _apId, string _model, string _building, int _installationYear,
                       double _maxThroughputMbps, double _coverageRadiusm, bool _isOffline)
    : apId(_apId), model(_model), building(_building), installationYear(_installationYear),
      maxThroughputMbps(_maxThroughputMbps), coverageRadiusm(_coverageRadiusm), isOffline(_isOffline)
{
}

AccesPoint::AccesPoint(const AccesPoint& a)
    : apId(a.apId), model(a.model), building(a.building), installationYear(a.installationYear),
      maxThroughputMbps(a.maxThroughputMbps), coverageRadiusm(a.coverageRadiusm), isOffline(a.isOffline)
{
}

string AccesPoint::getApId() const { return apId; }
string AccesPoint::getModel() const { return model; }
string AccesPoint::getBuilding() const { return building; }
int AccesPoint::getInstallationYear() const { return installationYear; }
double AccesPoint::getMaxThroughputMbps() const { return maxThroughputMbps; }
double AccesPoint::getCoverageRadiusm() const { return coverageRadiusm; }
bool AccesPoint::getIsOffline() const { return isOffline; }


void AccesPoint::connect() const
{
    if(!isOffline){
        cout << "Connecting to " << apId << " at " << maxThroughputMbps << " Mbps" << endl;
    }else{
        cout << "Access Point " << apId << " is offline" << endl;
    }
}

string AccesPoint::getType() const
{
    return "Generic";
}

void AccesPoint::printInfo() const
{
    cout << "[" << getType() << "] " << apId << endl ; 
    cout << " | Modele: " << model << endl ; 
    cout << " | Batiment: " << building << endl ; 
    cout << " | Annee: " << installationYear << endl ; 
    cout << " | Debit max: " << maxThroughputMbps << " Mbps" << endl  ; 
    cout << " | Portee: " << coverageRadiusm << " m" << endl ; 
    cout << " | Etat: " << (isOffline ? "This access point is offline" : "This access point is online") << endl;
}
