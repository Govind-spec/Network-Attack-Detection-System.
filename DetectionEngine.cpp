#include "DetectionEngine.h"
#include <iostream>

void DetectionEngine::logAttempt(int node) {
    loginAttempts[node]++;
    std::cout << "    [*] Failed login attempt on Node " << node 
              << " (" << loginAttempts[node] << "/" << ALERT_THRESHOLD << ")\n";

    // If attempts reach threshold and it isn't already flagged, flag it
    if (loginAttempts[node] >= ALERT_THRESHOLD && suspiciousNodes.find(node) == suspiciousNodes.end()) {
        suspiciousNodes.insert(node);
        std::cout << "    [!] WARNING: Node " << node << " flagged for brute-force activity!\n";
    }
}

bool DetectionEngine::isSuspicious(int node) {
    return suspiciousNodes.find(node) != suspiciousNodes.end();
}

std::unordered_set<int>& DetectionEngine::getSuspiciousNodes() {
    return suspiciousNodes;
}