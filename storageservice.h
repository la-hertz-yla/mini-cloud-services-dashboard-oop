#ifndef STORAGESERVICE_H
#define STORAGESERVICE_H
#include "service.h"
using namespace std;

class StorageService : public Service {
    
    public:
        StorageService(int id);
        void start() override;
        void stop() override;
        void restart() override;
};

#endif
