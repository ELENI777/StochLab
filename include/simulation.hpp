#ifndef SIMULATION_HPP
#define SIMULATION_HPP

struct SimulationResult {
    int trials;
    int heads;
    int tails;
    double probability;
};

SimulationResult simulateCoinFlips(int trials);

#endif