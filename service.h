#ifndef SERVICE_H
#define SERVICE_H
#include <string>
#include <iostream>
using namespace std;

class Service {
    protected:
        int id;             // id du service
        string type;        // type du service (web, database, etc.)
        string status; 
        int restartCount;   //conteur de redémarrage

    public:
        // Constructeur 
        Service(const int id, const string& type);
        // Destructeur 
        virtual ~Service() {}

        // Méthodes pour contrôler le service
        virtual void start() = 0;
        virtual void stop() = 0;
        virtual void restart() = 0;
        void displayStatus() const;
        string getStatus() const;
        string getType() const;
        int getId() const;
        int getRestartCount() const;   
};
#endif


