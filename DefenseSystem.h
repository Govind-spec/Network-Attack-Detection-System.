#ifndef DEFENSE_SYSTEM_H
#define DEFENSE_SYSTEM_H

#include "NetworkGraph.h"

class DefenseSystem {
public:
    void isolateNode(NetworkGraph& network, int nodeToIsolate);
};

#endif