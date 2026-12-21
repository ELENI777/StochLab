#include <iostream>
#include <random>

int main() {
    int trials = 1000000;
    int heads = 0;

    std::random_device rd;
    std::mt19937 generator(rd());

    std::uniform_int_distribution<int> coin(0, 1);

    for (int i = 0; i < trials; i++) {
        if (coin(generator) == 1) {
            heads++;
        }
    }

    double probability = static_cast<double>(heads) / trials;

    std::cout << "Total trials: " << trials << std::endl;
    std::cout << "Heads: " << heads << std::endl;
    std::cout << "Tails: " << trials - heads << std::endl;
    std::cout << "Estimated probability: " << probability << std::endl;
    std::cout << "Theoretical probability: 0.5" << std::endl;

    return 0;
}