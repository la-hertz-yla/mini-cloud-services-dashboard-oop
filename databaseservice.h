#ifndef DATAVASESERVICE_H
#define DATABASESERVICE_H
#include "service.h"

class DatabaseService : public Service {

    public:
        DatabaseService(int id);
        void start() override;
        void stop() override;
        void restart() override;
};

#endif