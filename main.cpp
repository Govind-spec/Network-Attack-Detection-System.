#include <iostream>
#include "NetworkGraph.h"
#include "AttackSimulator.h"
#include "DetectionEngine.h"
#include "RiskAnalyzer.h"
#include "DefenseSystem.h"

using namespace std;

int main() {
    cout << "========================================\n";
    cout << "🛡 Network Attack Detection System 🛡\n";
    cout << "========================================\n";

    // 1. Initialize Network
    NetworkGraph network;
    network.addEdge(1, 2);
    network.addEdge(1, 3);
    network.addEdge(2, 4);
    network.addEdge(3, 5);
    network.addEdge(4, 5);
    
    network.displayGraph();

    // 2. Simulate Malware Spread
    AttackSimulator attackSim;
    attackSim.simulateMalwareSpread(network, 1);

    // 3. Simulate Brute Force Attacks
    DetectionEngine detector;
    cout << "[*] Monitoring Network Traffic for Anomalies...\n";
    detector.logAttempt(4); // Normal user
    detector.logAttempt(2); // Attacker
    detector.logAttempt(2); 
    detector.logAttempt(2); // Triggers brute-force alarm on Node 2

    // 4. Analyze Risk Scores
    RiskAnalyzer riskEngine;
    riskEngine.calculateRisk(network, attackSim, detector);

    // 5. Deploy Defenses
    DefenseSystem defense;
    // We isolate Node 2 because the Risk Analyzer identified it as the highest threat
    defense.isolateNode(network, 2); 
    
    // Display the network topology after defense measures
    network.displayGraph();

    cout << "========================================\n";
    cout << " System Secured. Simulation Complete. \n";
    cout << "========================================\n";

    return 0;
}