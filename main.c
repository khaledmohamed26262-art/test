#include <stdio.h>
#include <stdint.h>

uint8_t ReverseBits(uint8_t number);
void PrintBits(uint8_t number);

int main(void)
{
    unsigned int enteredNumber = 0U;
    uint8_t number = 0U;
    uint8_t reversedNumber = 0U;

    printf("Enter a number from 0 to 255: ");

    if (scanf("%u", &enteredNumber) != 1 || enteredNumber > 255U)
    {
        printf("Invalid number!\n");
        return 1;
    }

    number = (uint8_t)enteredNumber;
    reversedNumber = ReverseBits(number);

    printf("\nOriginal number: ");
    PrintBits(number);

    printf("Reversed number: ");
    PrintBits(reversedNumber);

    return 0;
}

uint8_t ReverseBits(uint8_t number)
{
    uint8_t reversedNumber = 0U;
    uint8_t bitCounter = 0U;

    for (bitCounter = 0U; bitCounter < 8U; bitCounter++)
    {
        reversedNumber = (uint8_t)(reversedNumber << 1U);
        reversedNumber = (uint8_t)(reversedNumber | (number & 1U));
        number = (uint8_t)(number >> 1U);
    }

    return reversedNumber;
}

void PrintBits(uint8_t number)
{
    uint8_t bitCounter = 0U;

    for (bitCounter = 8U; bitCounter > 0U; bitCounter--)
    {
        printf("%u", (unsigned int)((number >> (bitCounter - 1U)) & 1U));
    }

    printf("\n");
}