#include "AttackSimulator.h"
#include <iostream>
#include <queue>

void AttackSimulator::simulateMalwareSpread(NetworkGraph& network, int startNode) {
    std::cout << "\n[!] ALERT: Malware outbreak detected starting at Node " << startNode << "...\n";
    
    std::queue<int> attackQueue;
    
    // Infect the first node
    attackQueue.push(startNode);
    compromisedNodes.insert(startNode);

    int timeStep = 0;

    // BFS Traversal
    while (!attackQueue.empty()) {
        int levelSize = attackQueue.size();
        std::cout << "    [Time T+" << timeStep << "] Nodes compromised: ";
        
        for (int i = 0; i < levelSize; i++) {
            int currentNode = attackQueue.front();
            attackQueue.pop();
            
            std::cout << currentNode << " ";

            // Find all neighbors of the current compromised node
            auto& adjList = network.getAdjList();
            for (int neighbor : adjList[currentNode]) {
                // If the neighbor is not already infected, infect it
                if (compromisedNodes.find(neighbor) == compromisedNodes.end()) {
                    compromisedNodes.insert(neighbor);
                    attackQueue.push(neighbor);
                }
            }
        }
        std::cout << "\n";
        timeStep++;
    }
    std::cout << "[-] Spread complete. Total machines compromised: " << compromisedNodes.size() << "\n\n";
}

bool AttackSimulator::isInfected(int node) {
    return compromisedNodes.find(node) != compromisedNodes.end();
}

std::unordered_set<int>& AttackSimulator::getCompromisedNodes() {
    return compromisedNodes;
}