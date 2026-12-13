
#include <iostream>
#include "telemetry.h"

int main() {

    std::string deviceName;
    double latency = 0.0;

    std::cout << "=== Network Monitor ===\n\n";

    // std::string deviceName = "Router-01";

    // double latency = 25.5;

    // displayTelemetry(deviceName, latency);
    // displayTelemetry("Switch-01", 75.2);
    // displayTelemetry("Modem-01", 120.5);

    std::cout << "Enter Device name: ";
    std::getline(std::cin, deviceName);

    std::cout << "Enter latency (ms): ";
    std::cin >> latency;
    displayTelemetry(deviceName, latency);

    return 0;
}