#include <iostream>
using namespace std;

class Elevator
{
    int maxFloor;
    int minFloor;
    bool isPowered;
    bool isOperational;
    int currentFloor;

public:
    Elevator(int ground, int top);
    void togglePower();
    void setCurrentFloor(int);
    int getCurrentFloor();
    void callElevator();
};

Elevator::Elevator(int ground, int top)
{
    minFloor = ground;
    maxFloor = top;
    isPowered = false;
    isOperational = false;
    currentFloor = 0;
}

void Elevator::togglePower()
{
    isPowered = !isPowered;
}

void Elevator::setCurrentFloor(int position)
{
    this->currentFloor = position;
}

int Elevator::getCurrentFloor()
{
    return currentFloor;
}

void Elevator::callElevator()
{
    cout << "Enter the floor from " << minFloor << " to " << maxFloor << endl;
    cin >> currentFloor;
    cout << "Current floor = " << currentFloor << endl;
}

int main()
{
   
    Elevator el(1, 18);
    el.togglePower();
    el.callElevator();

    return 0;
}