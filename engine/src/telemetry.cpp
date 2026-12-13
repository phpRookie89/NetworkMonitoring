#include <iostream>
#include "telemetry.h"

std::string getNetWorkStatus(double latency) {
    if (latency <50){
        return "Healthy";
    }else if (latency < 100){
        return "Warning";
    }else {
        return "Critical";
    }
}

void displayTelemetry(
    std:: string deviceName, 
    double latency
) {
    std::cout << "Device: " << deviceName << "\n";
    std::cout << "Latency: " << latency << " ms\n";
    std::cout << "Status: " << getNetWorkStatus(latency) << "\n";
}