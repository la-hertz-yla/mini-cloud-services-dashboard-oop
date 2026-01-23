#include <iostream>
#include "service.h"
#include "dashboard.h"
#include "string"
using namespace std;
    
int main() {
    // Créer le dashboard
    Dashboard dashboard;

    // Créer quelques services
    Service s1(1, "Web");
    Service s2(2, "Database");
    Service s3(3, "Cache");

    // Ajouter les services au dashboard
    dashboard.addService(s1);
    dashboard.addService(s2);
    dashboard.addService(s3);

    cout << endl;

    // Afficher tous les services
    dashboard.displayAllServices();
    cout << endl;

    // Démarrer quelques services
    dashboard.startService(1);
    dashboard.startService(2);

    cout << endl;
    dashboard.displayAllServices();
    cout << endl;

    // Arrêter un service
    dashboard.stopService(1);

    cout << endl;
    dashboard.displayAllServices();
    cout << endl;

    // Redémarrer un service
    dashboard.restartService(2);

    cout << endl;
    dashboard.displayAllServices();
    cout << endl;

    // Afficher le nombre total de services
    cout << "Total number of services: " << dashboard.getServiceCount() << endl;

    return 0;
}
