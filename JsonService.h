
#pragma once
#include "Service.h"

class JsonService : public Service {
public:
    Weather getWeather(std::string filename) override;
    virtual ~JsonService() {};
};