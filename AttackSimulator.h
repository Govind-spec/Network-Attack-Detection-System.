#ifndef ATTACK_SIMULATOR_H
#define ATTACK_SIMULATOR_H

#include "NetworkGraph.h"
#include <unordered_set>

class AttackSimulator {
private:
    std::unordered_set<int> compromisedNodes;

public:
    void simulateMalwareSpread(NetworkGraph& network, int startNode);
    bool isInfected(int node);
    std::unordered_set<int>& getCompromisedNodes();
};

#endif