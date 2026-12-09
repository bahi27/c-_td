#include "CampusNetwork.h"
const int CampusNetwork::MAX_ACCESS_POINTS = 50;

CampusNetwork::CampusNetwork(const string& _name)
    : name(_name)
{
}

string CampusNetwork::getName() const { return name; }

int CampusNetwork::getNbAccessPoints() const { return accessPoints.size(); }

void CampusNetwork::listAccessPoints() const
{
    cout << "=== Reseau " << name << " (" << accessPoints.size() << " AP) ===" << endl;
    if (accessPoints.empty()) {
        cout << "Aucun point d'acces." << endl;
        return;
    }
    for (AccesPoint* ap : accessPoints) {
        ap->printInfo(); // appel polymorphe
        cout << endl;
    }
}

void CampusNetwork::addAccessPoint(AccesPoint* ap)
{
    if (ap == nullptr) {
        cout << "Erreur : point d'acces nul." << endl;
        return;
    }
    if ((int)accessPoints.size() >= MAX_ACCESS_POINTS) {
        cout << "Erreur : nombre maximum de points d'acces atteint (" << MAX_ACCESS_POINTS << ")." << endl;
        return;
    }
    if (searchAccessPointById(ap->getApId()) != nullptr) {
        cout << "Erreur : l'identifiant " << ap->getApId() << " existe deja." << endl;
        return;
    }
    accessPoints.push_back(ap);
}

AccesPoint* CampusNetwork::searchAccessPointById(const string& id) const
{
    for (AccesPoint* ap : accessPoints) {
        if (ap->getApId() == id) {
            return ap;
        }
    }
    return nullptr;
}

void CampusNetwork::removeAccessPointById(const string& id)
{
    for (size_t i = 0; i < accessPoints.size(); i++) {
        if (accessPoints[i]->getApId() == id) {
            accessPoints.erase(accessPoints.begin() + i);
            cout << "Point d'acces " << id << " supprime." << endl;
            return;
        }
    }
    cout << "Point d'acces " << id << " introuvable." << endl;
}

double CampusNetwork::averageThroughputByType(const string& type) const
{
    double sum = 0.0;
    int count = 0;
    for (AccesPoint* ap : accessPoints) {
        if (ap->getType() == type) {
            sum += ap->getMaxThroughputMbps();
            count++;
        }
    }
    return (count == 0) ? 0.0 : sum / count;
}
