#ifndef CACHESERVICE_H
#define CACHESERVICE_H
#include "service.h"

class CacheService : public Service {

    public:
        CacheService(int id);
        void start() override;
        void stop() override;
        void restart() override;
};
#endif
