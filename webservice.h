#ifndef WEBSERVICE_H
#define WEBSERVICE_H
#include "service.h"

class WebService : public Service {
    
    public:
        WebService(int id);
        void start() override;
        void stop() override;
        void restart() override;
};

#endif
