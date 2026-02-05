#include <stdio.h>    // for input/output functions
#include <stdlib.h>   // for exit() and general utilities
#include <ctype.h>    // for isspace() function

// --------------------
// Main Function
// --------------------
int main(int argc, char *argv[]) {
    FILE *src, *dest;       // File pointers for source and destination
    char ch;                // Character variable to read data
    int chars = 0;          // Count of characters
    int words = 0;          // Count of words
    int lines = 0;          // Count of lines
    int inWord = 0;         // Flag to detect word boundaries

    // --------------------
    // Step 1: Check Command-Line Arguments
    // --------------------
    if (argc != 3) {
        printf("Usage: %s <source> <destination>\n", argv[0]);
        return 1;
    }

    // --------------------
    // Step 2: Open Files
    // --------------------
    src = fopen(argv[1], "r");   // open source file in read mode
    dest = fopen(argv[2], "w");  // open destination file in write mode

    if (src == NULL || dest == NULL) {
        printf("Error opening files.\n");
        return 1;
    }

    // --------------------
    // Step 3: Copy Content and Count Stats
    // --------------------
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);     // write to destination file
        chars++;             // count each character

        if (ch == '\n')
            lines++;         // count lines

        if (isspace(ch))
            inWord = 0;      // space or newline ends a word
        else if (inWord == 0) {
            inWord = 1;      // new word starts
            words++;
        }
    }

    // --------------------
    // Step 4: Write Statistics to Destination File
    // --------------------
    fprintf(dest, "\n\nTotal Characters: %d\n", chars);
    fprintf(dest, "Total Words: %d\n", words);
    fprintf(dest, "Total Lines: %d\n", lines);

    // --------------------
    // Step 5: Close Files
    // --------------------
    fclose(src);
    fclose(dest);

    // --------------------
    // Step 6: Display Completion Message
    // --------------------
    printf("File copied successfully with statistics appended.\n");

    return 0;
}

