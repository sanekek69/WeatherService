#pragma once

#include "Service.h"
#include "Weather.h"
#include <string>

class XmlService : public Service {
public:
    Weather getWeather(std::string filename) override;
    virtual ~XmlService() {};
};

