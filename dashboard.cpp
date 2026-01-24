#include "dashboard.h"
#include <iostream>
#include <string>
using namespace std;

Dashboard::~Dashboard() {
    for (Service* service : services)
        delete service;
}

void Dashboard::addService(Service* service) {
    services.push_back(service);
    cout << "Service added to dashboard." << endl;
}

void Dashboard::displayAllServices() const {
    if (services.empty()) {
        cout << "No services available." << endl;
        return;
    }

    cout << "Services Dashboard :" << endl;
    for (const Service* service : services) {
        service->displayStatus();
    }
}

// Démarrer un service par id
void Dashboard::startService(int id) {
    for (Service* service : services) {
        if (service->getId() == id) {
            service->start();
            return;
        }
    }
    cout << "Service with id :" << id << " not found." << endl;
}

// Arrêter un service par id
void Dashboard::stopService(int id) {
    for (Service* service : services) {
        if (service->getId() == id) {
            service->stop();
            return;
        }
    }
    cout << "Service with id :" << id << " not found." << endl;
}

// Redémarrer un service par id
void Dashboard::restartService(int id) {
    for (Service* service : services) {
        if (service->getId() == id) {
            service->restart();
            return;
        }
    }
    cout << "Service with id " << id << " not found." << endl;
}

// Nombre total de services
int Dashboard::getServiceCount() const {
    return services.size();
}
