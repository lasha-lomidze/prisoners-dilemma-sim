#pragma once
#include "../Strategy.h"
#include <cstdlib> // For rand()
#include <vector>

class Joss : public Strategy
{
public:
    Joss(int id, const std::string &name) : Strategy(id, name)
    {
        setDescription("Sneaky. \n-----\n Cooperates unless the opponent defects, then defects. Also occasionally defects randomly 10% of the time.");
    }
    int makeMove(const std::vector<int> &history) override
    {
        if (history.empty())
            return 1;
        if (history.back() == 0)
            return 0;
        if (rand() % 10 == 0) // ! TODO: rand should be changed to a better random generator if needed
            return 0;
        return 1;
    }
};