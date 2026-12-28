cmake_minimum_required(VERSION 3.26)

project(NovoLauncher LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SDL3 REQUIRED)
find_package(SDL3_ttf REQUIRED)
find_package(SDL3_image REQUIRED)

add_executable(NovoLauncher
        main.cpp
        NovoLauncher.h

        declarations/LauncherParams.cpp

        gui/CreateMenuW.txt

        src/minecraftStart.cpp

        headers/Declarations.h
        headers/WindowS.h
        headers/Source.h
        gui/windows/mainMenu/MainMenu.cpp
        gui/windows/mainMenu/displayText.cpp
)

target_link_libraries(NovoLauncher
        PRIVATE
        SDL3::SDL3
        SDL3_ttf::SDL3_ttf
        SDL3_image::SDL3_image
        msimg32
)
