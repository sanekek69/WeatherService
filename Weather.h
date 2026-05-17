#pragma once
#include <string>
#include <iostream>

class Weather {
public:
    std::string city;
    double lon;
    double lat;
    double temperature;
    std::string weather_desc;
    double windSpeed;
    int clouds;


    Weather(std::string c, double lo, double la, double t, std::string w, double ws, int cl)
        : city(std::move(c)), lon(lo), lat(la), temperature(t),
          weather_desc(std::move(w)), windSpeed(ws), clouds(cl) {}

    
    void print() const {
        std::cout << "Город: " << city << "\n"
                  << "Координаты: " << lon << ", " << lat << "\n"
                  << "Температура: " << temperature << "°C\n"
                  << "Погода: " << weather_desc << "\n"
                  << "Ветер: " << windSpeed << " м/с\n"
                  << "Облачность: " << clouds << "%\n";
    }
};
