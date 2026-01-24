#include "databaseservice.h"
#include <iostream>
using namespace std;
DatabaseService::DatabaseService(int id) : Service(id, "Web") {}

void DatabaseService::start() { 
    status = "running"; 
    cout << "DatabaseService " << id << " started."<<endl; 
}

void DatabaseService::stop()  { 
    status = "stopped"; 
    cout << "DatabaseService " << id << " stopped."<<endl; 
}

void DatabaseService::restart(){ 
    stop(); 
    start(); 
    restartCount++; 
    cout << "DatabaseService " << id << " restarted."<<endl; 
}
