#include <iostream>
#include <ctime>


int main(){
    // To initialise the randomisation process, we need to use the srand() function
    // It takes 1 argument (which is the seed for the random numbers)
    // One of the most common random number generator seed is to use the time
    // For that, we need to include time(NULL) as an argument in the srand() function

    srand(time(NULL));

    int num = (rand() % 2) + 1; // Since we have modulus 6, the number's range is from 1 to 6

    std::cout << num;

    // BTW, the numbers aren't truly random but they're pseudo random
    // It is enough for most applications though

    return 0;
}


