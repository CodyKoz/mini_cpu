/**
 * 
 */

#include <stdio.h>
#include <stdlib.h>
#include "../include/assembler.h"

void assemble() {
    // This function will read assembly code from a file,
    // tokenize the instructions, match them with the opcode definitions,
    // and write the resulting bytecode to an output file.
    // The implementation details will depend on the specific requirements
    // of the assembler and the format of the assembly code.
    
    printf("Assembling code...\n");
    // Placeholder for actual assembly logic

    FILE *fptr = fopen("../program_text/code.txt", "r");
    if (&fptr == NULL) {
        fprintf(stderr, "Error opening file for reading.\n");
        return;
    }

    char file_string[512];

    //TODO -> read file_string array until \n is encountered, then add that amount to where we are adding to the file_string array
    // This will allow the program to read the file line by line w/o overriding the previous line.
    int i = 0;
    while (fgets(file_string, sizeof(file_string), fptr) != NULL) {
        printf("Read line %d: %s", i, file_string);
        i++;
    }


}