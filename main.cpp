#include <iostream>
#include "JsonService.h"
#include "XmlService.h"

int main() {
    std::cout << "--- JSON Data ---\n";
    JsonService js;
    try {
        Weather wJson = js.getWeather("weather.json");
        std::cout << "City: " << wJson.city << "\n";
        std::cout << "Temp: " << wJson.temperature << "\n";
        std::cout << "Wind: " << wJson.windSpeed << "\n\n";
    } catch (const std::exception& e) {
        std::cerr << "JSON Error: " << e.what() << "\n";
    }


    std::cout << "--- XML Data ---\n";
    XmlService xs;
    try {
        Weather wXml = xs.getWeather("weather.xml");
        std::cout << "City: " << wXml.city << "\n";
        std::cout << "Temp: " << wXml.temperature << "\n";
        std::cout << "Wind: " << wXml.windSpeed << "\n";
    } catch (const std::exception& e) {
        std::cerr << "XML Error: " << e.what() << "\n";
    }

    return 0;
}