#include "NetworkGraph.h"

// Adds a bidirectional connection between two computers
void NetworkGraph::addEdge(int u, int v) {
    adjList[u].push_back(v);
    adjList[v].push_back(u); 
}

// Prints the network topology to the terminal
void NetworkGraph::displayGraph() {
    std::cout << "\n[*] Current Network Topology:\n";
    for (auto const& pair : adjList) {
        std::cout << "    Node " << pair.first << " is connected to -> ";
        for (int neighbor : pair.second) {
            std::cout << neighbor << " ";
        }
        std::cout << "\n";
    }
    std::cout << "\n";
}

std::unordered_map<int, std::vector<int>>& NetworkGraph::getAdjList() {
    return adjList;
}