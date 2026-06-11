#include "include/util.h"
#include <chrono>
#include <cstdarg>
#include <cstdio>
#include <ctime>
#include <iomanip>
#include <iostream>

void myAssert(bool condition, std::string message) {
    if (!condition) {
        std::cerr << "Error: " << message << std::endl;
        std::exit(EXIT_FAILURE);
    }
}

std::chrono::_V2::system_clock::time_point now() {
    return std::chrono::high_resolution_clock::now();
}

std::chrono::milliseconds getRandomizeElectionTimeout() {
    std::random_device rd;
    std::mt19937 rng(rd());
    std::uniform_int_distribution<int> dist(minRandomizeElectionTime, maxRandomizeElectionTime);

    return std::chrono::milliseconds(dist(rng));
}
