#include "service.h"
#include <iostream>
#include <string>
using namespace std;

// Constructeur
Service::Service(const int id, const string& type) {
    this->id = id;
    this->type = type;
    this->status = "stopped";   // par défaut         
    this->restartCount = 0;     // par défaut
}

// Démarrer le service
void Service::start() {
    if(status == "running") {
        cout << "Service " << id << " is already running." << endl;
    }
    else {
        status = "running";
        cout << "Service " << id << " started." << endl;
    }
}

// Arrêter le service
void Service::stop() {
    if(status == "stopped") {
        cout << "Service " << id << " is already stopped." << endl;
    }
    else {
        status = "stopped";
        cout << "Service " << id << " stopped." << endl;
    }
}

// Redémarrer le service
void Service::restart() {
    stop();
    start();
    restartCount++;  // compteur de redémarrage
}

// Afficher le statut complet
void Service::displayStatus() const {
    cout << "Service id: " << id
         << ";Type: " << type
         << ";Status: " << status
         << ";RestartCount: " << restartCount
         << endl;
}

// Getters
string Service::getStatus() const {
    return status;
}

int  Service::getId() const {
    return id;
}


string Service::getType() const {
    return type;
}

int Service::getRestartCount() const {
    return restartCount;
}
