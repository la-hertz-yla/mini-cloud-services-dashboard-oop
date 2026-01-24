#include "webservice.h"
#include <iostream>
using namespace std;

WebService::WebService(int id) : Service(id, "Web") {}

void WebService::start() { 
    status = "running"; 
    cout << "WebService " << id << " started."<<endl; 

    }

void WebService::stop()  { 
    status = "stopped"; 
    cout << "WebService " << id << " stopped."<<endl; 
}

void WebService::restart(){ 
    stop(); 
    start(); 
    restartCount++; cout << "WebService " << id << " restarted."<<endl;
}
