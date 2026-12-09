#include <iostream>
#include "AccesPoint.h"
#include "IndoorAccesPoint.h"
#include "OutdoorAccessPoint.h"
#include "HighDensityAccessPoint.h"
#include "CampusNetwork.h"

using namespace std;

int main()
{
    AccesPoint ap1("AP-001", "Cisco Aironet", "Batiment A", 2021, 1200.0, 30.0, false);
    IndoorAccessPoint in1("AP-002", "Ubiquiti U6", "Batiment B", 2019, 900.0, 25.0, false, 12);
    OutdoorAccessPoint out1("AP-003", "Aruba AP-575", "Parking", 2022, 1500.0, 120.0, true, 8);
    HighDensityAccessPoint hd1("AP-004", "Cisco C9136", "Amphi 1", 2023, 3000.0, 40.0, false, 500);
    IndoorAccessPoint in2("AP-005", "Ubiquiti U6", "Batiment C", 2020, 1100.0, 25.0, false, 8);
    IndoorAccessPoint in3(in1); // copie : meme id que in1, sera refusee par le reseau

    AccesPoint* aps[] = { &ap1, &in1, &out1, &hd1, &in2 };
    for (AccesPoint* ap : aps) {
        ap->connect();
    }
    cout << endl;
// ajout des ap dans network 
    CampusNetwork campus("Campus Principal");
    for (AccesPoint* ap : aps) {
        campus.addAccessPoint(ap);
    }


    campus.addAccessPoint(&in3); // doublon -> erreur
    cout << endl;

    campus.listAccessPoints();

    // recherche
    AccesPoint* found = campus.searchAccessPointById("AP-003");
    if (found != nullptr) {
        cout << "Trouve : ";
        found->connect();
    }
    if (campus.searchAccessPointById("AP-999") == nullptr) {
        cout << "AP-999 introuvable." << endl;
    }
    cout << endl;

    // moyennes par type
    cout << "Debit moyen Indoor      : " << campus.averageThroughputByType("Indoor") << " Mbps" << endl;
    cout << "Debit moyen Outdoor     : " << campus.averageThroughputByType("Outdoor") << " Mbps" << endl;
    cout << "Debit moyen HighDensity : " << campus.averageThroughputByType("HighDensity") << " Mbps" << endl;
  

    // suppression
    campus.removeAccessPointById("AP-002");
    campus.removeAccessPointById("AP-999");
    cout << "Debit moyen Indoor apres suppression : " << campus.averageThroughputByType("Indoor") << " Mbps" << endl;
    cout << "Nombre d'AP : " << campus.getNbAccessPoints() << endl;

    return 0;
}
