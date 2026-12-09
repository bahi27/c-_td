#ifndef CAMPUSNETWORK_H
#define CAMPUSNETWORK_H
#include <vector>
#include <string>
#include "AccesPoint.h"

// Le reseau ne possede pas les points d'acces : il stocke seulement des pointeurs
// vers des objets crees ailleurs (pas de delete ici).
class CampusNetwork {
    private:
        string name;
        static const int MAX_ACCESS_POINTS;
        vector<AccesPoint*> accessPoints;
    public:
        CampusNetwork(const string& _name = "");

        string getName() const;
        int getNbAccessPoints() const;

        void listAccessPoints() const;
        void addAccessPoint(AccesPoint* ap);
        AccesPoint* searchAccessPointById(const string& id) const;
        void removeAccessPointById(const string& id);
        double averageThroughputByType(const string& type) const;
};

#endif
