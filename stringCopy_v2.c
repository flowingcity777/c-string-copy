
#include <stdio.h>
#include <string.h>

// Function declaration.
void copy(char *dst, const char *src, size_t dstSize);

int main(void)
{
    // Original string.
    char srcString[] = "We promptly judged antique ivory buckles for the next prize!";

    // Destination array.
    char dstString[sizeof(srcString)];

    // Copy the string.
    copy(dstString, srcString, sizeof(dstString));

    // Print the copied string.
    printf("%s\n", dstString);

    return 0;
}

// Copy characters from source to destination.
void copy(char *dst, const char *src, size_t dstSize)
{
    if (dstSize == 0)
    {
        return;
    }

    size_t i = 0;

    while (src[i] != '\0' && i < dstSize - 1)
    {
        dst[i] = src[i];
        i++;
    }

    dst[i] = '\0';
}
