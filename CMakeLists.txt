cmake_minimum_required(VERSION 3.5)
project(go)

# Définition du compilateur
set(CMAKE_CXX_COMPILER g++)

# Définition des fichiers sources
set(SOURCES
    src/main.cpp
    src/fun.cpp
    src/fun.h
)

# Création de l'exécutable
add_executable(${PROJECT_NAME} ${SOURCES})