#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main()
{
    for (int i = 0; i < 10; i++) {
        cout << "Hello World!" << endl;
        this_thread::sleep_for(chrono::seconds(1));
    }
    return 0;
}