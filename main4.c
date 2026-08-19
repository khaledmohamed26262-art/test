#include <stdio.h>
#include <stdint.h>

#define ARRAY_SIZE 5U

uint8_t CompareArrays(signed int firstArray[],
                      signed int secondArray[],
                      uint8_t arraySize);

int main(void)
{
    signed int firstArray[ARRAY_SIZE] = {1, 2, 3, 4, 5};
    signed int secondArray[ARRAY_SIZE] = {5, 4, 3, 2, 1};

    if (CompareArrays(firstArray, secondArray, ARRAY_SIZE) == 1U)
    {
        printf("Same elements\n");
    }
    else
    {
        printf("Different elements\n");
    }

    return 0;
}

uint8_t CompareArrays(signed int firstArray[],
                      signed int secondArray[],
                      uint8_t arraySize)
{
    uint8_t currentIndex = 0U;
    uint8_t comparisonIndex = 0U;
    uint8_t firstArrayCount = 0U;
    uint8_t secondArrayCount = 0U;

    for (currentIndex = 0U; currentIndex < arraySize; currentIndex++)
    {
        firstArrayCount = 0U;
        secondArrayCount = 0U;

        for (comparisonIndex = 0U;
             comparisonIndex < arraySize;
             comparisonIndex++)
        {
            if (firstArray[currentIndex] == firstArray[comparisonIndex])
            {
                firstArrayCount++;
            }

            if (firstArray[currentIndex] == secondArray[comparisonIndex])
            {
                secondArrayCount++;
            }
        }

        if (firstArrayCount != secondArrayCount)
        {
            return 0U;
        }
    }

    return 1U;
}