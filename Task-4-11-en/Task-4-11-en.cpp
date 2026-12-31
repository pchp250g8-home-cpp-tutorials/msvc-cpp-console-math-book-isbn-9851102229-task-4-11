// Task-4-11-en.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <math.h>

int main(int argc, char* argv[])
{
    float i1 = 91.7F; /*Percentage of participants who successfully completed the distance.
                   *The 1st part of the interval*/
    float i2 = 91.8F; /*Percentage of participants who successfully completed the distance.
           *The 2nd part of the interval*/
    float r1 = i1 / 100; /*The 1st rational fraction*/
    float r2 = i2 / 100; /*The 2nd rational fraction*/
    bool found = false; // Flag wich sgnals that solution is found
    unsigned int  n = 0; // Number of participants of the race
    std::cout << "Between 91.7% and 91.8% of participants successfully completed the race.\r\n";
    std::cout << "What is the minimum number of participants?\r\n";
    while (!found)
    {
        /* Find the smallest integer k that is strictly greater than the lower bound */
        auto k = floor(r1 * n) + 1;
        /* Check if this k satisfies the upper bound */
        if (k < r2 * n)
        {
            std::cout << "Minimum number of participants (N):" << n << "\r\n";
            found = true;
        }
        else
        {
            n += 1;
        }
    }
    std::cin.get();
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
