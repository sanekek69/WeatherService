cmake_minimum_required(VERSION 4.2)
project(WeatherService)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)

# Библиотека для XML (pugixml)
FetchContent_Declare(pugixml GIT_REPOSITORY https://github.com/zeux/pugixml.git GIT_TAG v1.14)
FetchContent_MakeAvailable(pugixml)

# Копируем файл xml в папку сборки
configure_file(${CMAKE_CURRENT_SOURCE_DIR}/weather.xml ${CMAKE_CURRENT_BINARY_DIR}/weather.xml COPYONLY)

add_executable(WeatherService
        main.cpp
        Weather.cpp
        Weather.h
        Service.h
        XmlService.cpp
        XmlService.h
)
# Подключаем библиотеку pugixml
target_link_libraries(WeatherService PRIVATE pugixml)