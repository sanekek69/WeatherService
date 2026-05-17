#include <iostream>
#include <clocale>
#include "XmlService.h"

int main() {
    setlocale(LC_ALL, "RU");

    XmlService xs;
    try {
        Weather w = xs.getWeather("weather.xml");
        std::cout << "City: " << w.city << "\n";
        std::cout << "Temp: " << w.temperature << "\n";
        std::cout << "Weather: " << w.weather_desc << "\n";
        std::cout << "Wind: " << w.windSpeed << " m/s\n";
        std::cout << "Clouds: " << w.clouds << "%\n";
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}