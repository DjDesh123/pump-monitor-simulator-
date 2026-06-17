#include <iostream>

// my pump class thaat dtores the running hours and if the pump is running or not
class Pump {
public:
    int runningHours;
    bool isRunning;
};

int main() {

    Pump pump;
    pump.isRunning = true;
    pump.runningHours = 10;

    std::cout << pump.runningHours << "\n";


    return 0;
}