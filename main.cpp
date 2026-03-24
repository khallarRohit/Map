#include "map.h"
#include <iostream>

int main(){

    Map<int, std::string> myMap;
    myMap.insert(5, "Hello");
    myMap.insert(3, "World");  
    myMap.insert(7, "C++");
    std::cout << myMap.find(5) << std::endl; // Output: Hello

    return 0;
}