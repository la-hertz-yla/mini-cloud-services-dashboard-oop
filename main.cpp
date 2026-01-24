#include <iostream>
#include <string>
using namespace std;

#include "dashboard.h"
#include "webservice.h"
#include "databaseservice.h"
#include "cacheservice.h"
#include "storageservice.h"

int main() {

    cout << "Mini Cloud Services Dashboard : " << endl;

    // Création du dashboard
    Dashboard dashboard;

    // Ajout des services
    dashboard.addService(new WebService(1));
    dashboard.addService(new DatabaseService(2));
    dashboard.addService(new CacheService(3));
    dashboard.addService(new StorageService(4));

    cout << "Total services: "<<endl << dashboard.getServiceCount() << endl << endl;

    // Affichage initial
    dashboard.displayAllServices();

    cout << "Start services : " << endl;
    dashboard.startService(1);
    dashboard.startService(2);
    dashboard.startService(3);
    dashboard.startService(4);

    dashboard.displayAllServices();

    cout << "Restart some services : " << endl;
    dashboard.restartService(2);   // Database
    dashboard.restartService(3);   // Cache

    dashboard.displayAllServices();

    cout << "Stop some services :" << endl;
    dashboard.stopService(1);      // Web
    dashboard.stopService(4);      // Storage

    dashboard.displayAllServices();
    return 0;
}

