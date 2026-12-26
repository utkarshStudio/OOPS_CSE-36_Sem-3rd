#include <iostream>
#include"demo.h"
using namespace std; 

Demo::Demo() {
    cout << "Constructor called: " << std::endl;
}

Demo::~Demo() {
    cout << "Destructor called : " << std::endl;
}

int main() {
        Demo E1;
    return 0;
}