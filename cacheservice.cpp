#include "cacheservice.h"
#include <iostream>
using namespace std;

CacheService::CacheService(int id) : Service(id, "Cache") {}

void CacheService::start() { 
    status = "running"; 
    cout << "CacheService " << id << " started."<<endl; 
}

void CacheService::stop()  { 
    status = "stopped"; 
    cout << "CacheService " << id << " stopped."<<endl;
}

void CacheService::restart(){ 
    stop(); 
    start(); 
    restartCount++; 
    cout << "CacheService " << id << " restarted."<<endl;
}
