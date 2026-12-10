#include <iostream>
#include "strategies/Friedman.h"
#include "strategies/Joss.h"
#include "Simulation.h"

int main()
{
    Friedman f(1, "Friedman");
    Joss j(2, "Joss");
    Simulation sim(std::make_unique<Friedman>(f), std::make_unique<Joss>(j), 42); // Example seed value
    sim.run();
    sim.printResults();
    return 0;
}
