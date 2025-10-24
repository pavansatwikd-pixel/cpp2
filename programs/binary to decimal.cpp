#include <iostream>
#include <bitset>
#include <cstring>  // For memcpy
void printBinaryFloat(float num) 
{
    // Create an unsigned int to hold the bitwise representation of the float
    unsigned int binaryRep;
    std::memcpy(&binaryRep, &num, sizeof(float));
    std::cout << "Binary representation of " << num << " : ";
    std::cout << std::bitset<32>(binaryRep) << std::endl;
};
int main() 
{
    int integerValue = 3;
    float floatValue = 0.23;
    // Print integer in decimal
    std::cout << "Decimal value of integer: " << integerValue << std::endl;
    // Print binary of float
    printBinaryFloat(floatValue);
    return 0;
}
