cmake_minimum_required(VERSION 3.10)

# Name of the project
project(MapImplementation)

# Specify the C++ standard (C++17 is a solid modern default)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Create the executable from your source files
# Note: If you ended up moving ALL of your template implementations into map.h 
# and map.cpp is now empty, you can safely remove map.cpp from this line.
add_executable(MapApp main.cpp map.cpp)