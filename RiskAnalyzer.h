#ifndef RISK_ANALYZER_H
#define RISK_ANALYZER_H

#include "NetworkGraph.h"
#include "AttackSimulator.h"
#include "DetectionEngine.h"
#include <queue>

class RiskAnalyzer {
public:
    // Calculates risk and prints the top most dangerous nodes
    void calculateRisk(NetworkGraph& network, AttackSimulator& attackSim, DetectionEngine& detector);
};

#endif