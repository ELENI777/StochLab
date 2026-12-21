#include <iostream>
#include "simulation.hpp"

int main() {
    SimulationResult result = simulateCoinFlips(1000000);


    std::cout << "Welcome to StochLab!" << std::endl;

    std::cout << "Total trials: " << result.trials << std::endl;
    std::cout << "Heads: " << result.heads << std::endl;
    std::cout << "Tails: " << result.tails << std::endl;
    std::cout << "Estimated probability: "
              << result.probability << std::endl;
    std::cout << "Theoretical probability: 0.5" << std::endl;

    return 0;
}