#pragma once
#include <string>
#include <vector>
#include "Strategy.h"
#include "strategies/Friedman.h"
#include "strategies/Joss.h"

using StrategyType = std::unique_ptr<Strategy>;

class Simulation
{
private:
    int rounds;
    double noise;
    std::string name;
    int seed;

    std::vector<int> results; // Stores the results of each round: 1 means cooperate, 0 means defect. Even indices for player 1, odd indices for player 2

    StrategyType player1;
    StrategyType player2;

public:
    Simulation(StrategyType p1, StrategyType p2, int t_seed)
        : seed(t_seed),
          rounds(t_seed % 100),
          noise((t_seed % 100) / 100.0),
          name("Simulation_" + std::to_string(t_seed)),
          player1(std::move(p1)),
          player2(std::move(p2))
    {
        results.reserve(rounds * 2);
    }

    int getRounds() const { return rounds; }
    double getNoise() const { return noise; }
    std::string getName() const { return name; }
    int getSeed() const { return seed; }
    const std::vector<int> &getResults() const { return results; }
    void makeMove() // no noise yet
    {
        int move1 = player1->makeMove(results);
        int move2 = player2->makeMove(results);
        if (move1 == 1 && move2 == 1)
        {
            player1->addPoints(3);
            player2->addPoints(3);
        }
        else if (move1 == 1 && move2 == 0)
        {
            player2->addPoints(5);
        }
        else if (move1 == 0 && move2 == 1)
        {
            player1->addPoints(5);
        }
        else if (move1 == 0 && move2 == 0)
        {
            player1->addPoints(1);
            player2->addPoints(1);
        }
        results.push_back(move1);
        results.push_back(move2);
    }
    void run()
    {
        for (int i = 0; i < rounds; ++i)
        {
            makeMove();
        }
    }
    void printResults() const
    {
        for (size_t i = 0; i < results.size(); i += 2)
        {
            std::println("Round {}: {} {} | {} {}", (i / 2) + 1, player1->getName(), (results[i] ? "✅" : "❌"), player2->getName(), (results[i + 1] ? "✅" : "❌"));
        }
        std::println("\n \n ====== Final Results ====== \n \n");
        std::println("Final Score: {} {}", player1->getName(), player1->getPoints());
        std::println("Final Score: {} {}", player2->getName(), player2->getPoints());
        std::println("\n\n");
    }
};
