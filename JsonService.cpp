#include "JsonService.h"
#include <nlohmann/json.hpp>
#include <fstream>
#include <stdexcept>

using nlohmann::json;

Weather JsonService::getWeather(std::string s) {
    std::ifstream fin(s);
    if (!fin) throw std::runtime_error("error: cannot open file");

    json j = json::parse(fin);

    std::string city = j["name"].get<std::string>();
    double lon = j["coord"]["lon"].get<double>();
    double lat = j["coord"]["lat"].get<double>();
    double temperature = j["main"]["temp"].get<double>();
    std::string weather = j["weather"][0]["description"].get<std::string>();
    double windSpeed = j["wind"]["speed"].get<double>();     
    int clouds = j["clouds"]["all"].get<int>();

    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}