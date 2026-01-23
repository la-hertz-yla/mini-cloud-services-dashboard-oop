#ifndef SERVICE_H
#define SERVICE_H
#include <string>
#include <iostream>
using namespace std;

class Service {
    private:
        int id;             // id du service
        string type;        // type du service (web, database, etc.)
        string status; 
        int restartCount;   //conteur de redémarrage

    public:
        // Constructeur : initialise le service avec un id et un type
        Service(const int id, const string& type);

        // Méthodes pour contrôler le service
        void start();
        void stop();
        void restart();
        void displayStatus() const;
        string getStatus() const;
        string getType() const;
        int getId() const;
        int getRestartCount() const;   
};
#endif


