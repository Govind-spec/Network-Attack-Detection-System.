#ifndef DETECTION_ENGINE_H
#define DETECTION_ENGINE_H

#include <unordered_map>
#include <unordered_set>

class DetectionEngine {
private:
    std::unordered_map<int, int> loginAttempts;
    std::unordered_set<int> suspiciousNodes;
    const int ALERT_THRESHOLD = 3; // 3 strikes and you are flagged

public:
    void logAttempt(int node);
    bool isSuspicious(int node);
    std::unordered_set<int>& getSuspiciousNodes();
};

#endif