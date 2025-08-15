#include <iostream>
#include <cstdlib>  // For rand() and srand()
#include <ctime>    // For time()

using namespace std;

int main() {
    // Initialize random seed
    srand(time(0)); 
    
    // Generate a random number, 0 or 1
    int flip = rand() % 2;  
    
    // Output result based on the random number
    if (flip == 0) {
        cout << "Heads" << endl;
    } else {
        cout << "Tails" << endl;
    }

    return 0;
}
