cmake_minimum_required(VERSION 4.2)
project(WeatherService)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)

# Библиотека для JSON (nlohmann/json)
FetchContent_Declare(json URL https://github.com/nlohmann/json/releases/download/v3.11.3/json.tar.xz)
FetchContent_MakeAvailable(json)

# Библиотека для XML (pugixml)
FetchContent_Declare(pugixml GIT_REPOSITORY https://github.com/zeux/pugixml.git GIT_TAG v1.14)
FetchContent_MakeAvailable(pugixml)

# Копируем файлы погоды в папку сборки, чтобы программа их нашла
configure_file(${CMAKE_CURRENT_SOURCE_DIR}/weather.json ${CMAKE_CURRENT_BINARY_DIR}/weather.json COPYONLY)
configure_file(${CMAKE_CURRENT_SOURCE_DIR}/weather.xml ${CMAKE_CURRENT_BINARY_DIR}/weather.xml COPYONLY)


add_executable(WeatherService
        main.cpp
        Weather.h
        Weather.cpp
        Service.h
        JsonService.cpp
        JsonService.h)

# Подключаем библиотеки
target_link_libraries(WeatherService PRIVATE nlohmann_json::nlohmann_json pugixml)
