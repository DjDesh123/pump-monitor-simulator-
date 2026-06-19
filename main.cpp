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
    int dur = 0;
    do {

        if (pump.isRunning) {
            std::cout << "Pump is running." << std::endl;
        }
        else {
            std::cout << "Pump is not running." << std::endl;
        }

        //current time munus old time which gives the differences
        auto dur = steady_clock::now() - old;
        dur = duration_cast<microseconds>(dur);

    }while(dur <=10);



    return 0;
}

// need to make a setup function that creates all my objects
//then create another function called loop where it will loop contirnously causing the isrunning of the pump to switch between true and false
