cmake_minimum_required(VERSION 4.2)
project(WeatherService)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)

# 1. Библиотека JSON
FetchContent_Declare(json URL https://github.com/nlohmann/json/releases/download/v3.11.3/json.tar.xz)
FetchContent_MakeAvailable(json)

# 2. Библиотека XML
FetchContent_Declare(pugixml GIT_REPOSITORY https://github.com/zeux/pugixml.git GIT_TAG v1.14)
FetchContent_MakeAvailable(pugixml)

# Копируем файлы
configure_file(${CMAKE_CURRENT_SOURCE_DIR}/weather.json ${CMAKE_CURRENT_BINARY_DIR}/weather.json COPYONLY)
configure_file(${CMAKE_CURRENT_SOURCE_DIR}/weather.xml ${CMAKE_CURRENT_BINARY_DIR}/weather.xml COPYONLY)

# 3. Список ВСЕХ файлов
add_executable(WeatherService
        main.cpp
        Weather.cpp
        Weather.h
        Service.h
        JsonService.cpp
        JsonService.h
        XmlService.cpp
        XmlService.h
)

# 4. Подключаем ОБЕ библиотеки
target_link_libraries(WeatherService PRIVATE nlohmann_json::nlohmann_json pugixml)