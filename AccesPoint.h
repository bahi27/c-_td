#ifndef ACCESPOINT_H
#define ACCESPOINT_H
#include <iostream>
#include <string>

using namespace std;

class AccesPoint {
    private:
        string apId;
        string model;
        string building;
        int installationYear;
        double maxThroughputMbps;
        double coverageRadiusm;
        bool isOffline;

    public:
        AccesPoint();
        AccesPoint(string, string, string, int, double, double, bool);
        AccesPoint(const AccesPoint&);
        virtual ~AccesPoint() = default;

        string getApId() const;
        string getModel() const;
        string getBuilding() const;
        int getInstallationYear() const;
        double getMaxThroughputMbps() const;
        double getCoverageRadiusm() const;
        bool getIsOffline() const;

        void connect() const;

        // redefinies dans les classes filles (Indoor, Outdoor, HighDensity)
        virtual string getType() const;
        virtual void printInfo() const;
};

#endif
