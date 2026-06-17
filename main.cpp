#include <iostream>

// my pump class that stores the running hours and if the pump is running or not
class Pump {
public:
    int runningHours;
    bool isRunning;
};

int main() {

    Pump pump;
    pump.isRunning = true;
    pump.runningHours = 10;

    if (pump.isRunning) {
        std::cout << "Pump is running." << std::endl;
    }
    else {
        std::cout << "Pump is not running." << std::endl;
    }


    return 0;
}