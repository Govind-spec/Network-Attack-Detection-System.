#include "DefenseSystem.h"
#include <iostream>
#include <algorithm>

void DefenseSystem::isolateNode(NetworkGraph& network, int nodeToIsolate) {
    auto& adjList = network.getAdjList();
    
    if (adjList.find(nodeToIsolate) == adjList.end()) {
        std::cout << "[-] Node " << nodeToIsolate << " not found in network.\n";
        return;
    }

    std::cout << "\n[+] DEFENSE ACTIVATED: Isolating Node " << nodeToIsolate << "...\n";
    
    // 1. Go to every neighbor and delete the connection back to the isolated node
    for (int neighbor : adjList[nodeToIsolate]) {
        auto& neighborList = adjList[neighbor];
        neighborList.erase(
            std::remove(neighborList.begin(), neighborList.end(), nodeToIsolate), 
            neighborList.end()
        );
    }

    // 2. Wipe the isolated node's own connection list entirely
    adjList[nodeToIsolate].clear();
    
    // 3. Remove the node from the network map completely
    adjList.erase(nodeToIsolate);

    std::cout << "[+] Node " << nodeToIsolate << " successfully quarantined. All connections severed.\n";
}