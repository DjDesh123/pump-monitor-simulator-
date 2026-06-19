#include <iostream>
#include <chrono>

// my pump class that stores the running hours and if the pump is running or not
class Pump {
    public:
        int runningHours;
        bool isRunning;
};

using namespace std::chrono;

int main() {
    Pump pump;
    pump.isRunning = true;
    pump.runningHours = 10;

    // time right now
    auto old = steady_clock::now();
    bool running = true;

    while (running) {
        if (pump.isRunning) {
            std::cout << "Pump is running." << std::endl;
        }
        else {
            std::cout << "Pump is not running." << std::endl;
            running = false;
        }

        //current time munus old time which gives the differences
        auto dur = steady_clock::now() - old;

        if (duration_cast<microseconds>(dur).count() >= 1000) {
            pump.isRunning = false;
        }
    }



    return 0;
}

// need to make a setup function that creates all my objects
//then create another function called loop where it will loop contirnously causing the isrunning of the pump to switch between true and false