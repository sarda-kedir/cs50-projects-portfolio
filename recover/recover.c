#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef uint8_t BYTE;

int main(int argc, char *argv[])
{
    // Check usage
    if (argc != 2)
    {
        printf("Usage: ./recover IMAGE\n");
        return 1;
    }

    // Open forensic image
    FILE *input = fopen(argv[1], "r");
    if (input == NULL)
    {
        printf("Could not open file.\n");
        return 1;
    }

    BYTE buffer[512];
    FILE *output = NULL;
    int jpeg_count = 0;
    char filename[8];

    // Read 512 bytes at a time
    while (fread(buffer, sizeof(BYTE), 512, input) == 512)
    {
        // Check for JPEG header
        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff &&
            (buffer[3] & 0xf0) == 0xe0)
        {
            // Close previous file if open
            if (output != NULL)
            {
                fclose(output);
            }

            // Create new JPEG file
            sprintf(filename, "%03i.jpg", jpeg_count);
            output = fopen(filename, "w");
            jpeg_count++;
        }

        // Write to file if JPEG has started
        if (output != NULL)
        {
            fwrite(buffer, sizeof(BYTE), 512, output);
        }
    }

    // Close remaining files
    if (output != NULL)
    {
        fclose(output);
    }
    fclose(input);

    return 0;
}
