#include <stdio.h>

struct Laptop
{
    char* manufacturer;
    char serialNumber[30];
    int releaseYear;
    int isOperational;
};

int main()
{
    struct Laptop laptop_1 = {"John sp. z o.o.", "098765432123456789098765432123",2020,1};

    struct Laptop laptop_2 = {"Karl sp. z o.o.", "123456789009876543211234567890",2015,1};

    struct Laptop laptop_3 = {"Karl sp. z o.o.", "123456789009876543211234567891",2015,0};
}
