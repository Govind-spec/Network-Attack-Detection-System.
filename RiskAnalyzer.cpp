#include "RiskAnalyzer.h"
#include <iostream>

void RiskAnalyzer::calculateRisk(NetworkGraph& network, AttackSimulator& attackSim, DetectionEngine& detector) {
    // Max Heap: stores pairs of <RiskScore, NodeID>
    std::priority_queue<std::pair<int, int>> maxHeap;
    auto& adjList = network.getAdjList();

    std::cout << "\n[*] Analyzing Network Risk Scores...\n";

    for (auto const& pair : adjList) {
        int node = pair.first;
        int score = 0;

        // Apply scoring rules
        if (attackSim.isInfected(node)) {
            score += 50;
        }
        if (detector.isSuspicious(node)) {
            score += 30;
        }

        // Check neighbors
        for (int neighbor : pair.second) {
            if (attackSim.isInfected(neighbor)) {
                score += 10; // High risk of lateral movement
            }
        }

        // Push to heap (automatically sorts by highest score)
        maxHeap.push({score, node});
    }

    // Display Top 3 At-Risk Nodes
    std::cout << "[!] Top At-Risk Nodes Priority Ranking:\n";
    int count = 0;
    while (!maxHeap.empty() && count < 3) {
        std::pair<int, int> topThreat = maxHeap.top();
        maxHeap.pop();
        
        std::cout << "    - PRIORITY 1: Node " << topThreat.second 
                  << " | Critical Risk Score: " << topThreat.first << "\n";
        count++;
    }
}