#include "storageservice.h"
#include <iostream>
using namespace std;

StorageService::StorageService(int id) : Service(id, "Storage") {}

void StorageService::start() {
    status = "running"; 
    cout << "StorageService " << id << " started."<<endl;
}

void StorageService::stop()  { 
    status = "stopped"; 
    cout << "StorageService " << id << " stopped."<<endl;
}

void StorageService::restart() { 
    stop(); 
    start(); 
    restartCount++; 
    cout << "StorageService " << id << " restarted."<<endl; 
}
