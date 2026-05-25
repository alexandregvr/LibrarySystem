cmake_minimum_required(VERSION 3.10)

# Nom du projet
project(MiniLibrary VERSION 1.0 LANGUAGES CXX)

# Standard C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Inclure les headers
include_directories(include)

# Fichiers sources
set(SOURCES
    src/main.cpp
    src/Book.cpp
    src/Library.cpp
)

# Créer l'exécutable
add_executable(MiniLibrary ${SOURCES})