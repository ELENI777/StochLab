#include "simulation.hpp"
#include <random>
#include <stdexcept>

SimulationResult simulateCoinFlips(int trials) {
    if (trials <= 0) {
        throw std::invalid_argument("Trials must be positive");
    }

    int heads = 0;

    std::random_device rd;
    std::mt19937 generator(rd());

    std::uniform_int_distribution<int> coin(0, 1);

    for (int i = 0; i < trials; i++) {
        if (coin(generator) == 1) {
            heads++;
        }
    }

    SimulationResult result;

    result.trials = trials;
    result.heads = heads;
    result.tails = trials - heads;
    result.probability = static_cast<double>(heads) / trials;

    return result;
}