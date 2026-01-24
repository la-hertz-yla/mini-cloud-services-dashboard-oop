#include <vector>
#include <string>
#include "service.h"
using namespace std;

class Dashboard {

    private:
        vector<Service*> services;  // vecteur de pointeurs

    public:
        ~Dashboard(); 

    // Ajouter un service au dashboard
        void addService(Service* service);

    // Afficher l'état de tous les services
        void displayAllServices() const;

    // Actions sur un service (par id)
        void startService(int id);
        void stopService(int id);
        void restartService(int id);
        int getServiceCount() const;
};
