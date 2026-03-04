#ifndef NETWORK_GRAPH_H
#define NETWORK_GRAPH_H

#include <iostream>
#include <vector>
#include <unordered_map>

class NetworkGraph {
private:
    // This maps a Node ID (int) to a list of connected Node IDs (vector)
    std::unordered_map<int, std::vector<int>> adjList;

public:
    void addEdge(int u, int v);
    void displayGraph();
    
    // We will need this later for the BFS malware simulation
    std::unordered_map<int, std::vector<int>>& getAdjList(); 
};

#endif