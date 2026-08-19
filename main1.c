#include <stdio.h>
#include <stdint.h>

uint8_t MaxZerosBetweenOnes(unsigned int number);

int main(void)
{
    unsigned int enteredNumber = 0U;
    uint8_t maximumZeros = 0U;

    printf("Enter a positive integer: ");

    if (scanf("%u", &enteredNumber) != 1)
    {
        printf("Invalid number!\n");
        return 1;
    }

    maximumZeros = MaxZerosBetweenOnes(enteredNumber);

    printf("Maximum zeros between two ones = %u\n",
           (unsigned int)maximumZeros);

    return 0;
}

uint8_t MaxZerosBetweenOnes(unsigned int number)
{
    uint8_t currentZeroCount = 0U;
    uint8_t maximumZeroCount = 0U;
    uint8_t oneFound = 0U;

    while (number > 0U)
    {
        if ((number & 1U) == 1U)
        {
            if (oneFound == 1U && currentZeroCount > maximumZeroCount)
            {
                maximumZeroCount = currentZeroCount;
            }

            oneFound = 1U;
            currentZeroCount = 0U;
        }
        else if (oneFound == 1U)
        {
            currentZeroCount++;
        }

        number = number >> 1U;
    }

    return maximumZeroCount;
}