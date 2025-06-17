/**
 * 
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/assembler.h"

void assemble() {
    
    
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

    //read assembly code from a file,
    read_in_file(fptr, file_string, sizeof(file_string));
    printf("Program:\n%s", file_string);


    //close the file after reading, once all lines have been read into the file_string array
    fclose(fptr);

    //tokenize the instructions, match them with the opcode definitions:

}


void read_in_file(FILE *fptr, char file_string[512], size_t file_string_size) {
    
    //TODO -> read file_string array until \n is encountered, then add that amount to where we are adding to the file_string array
    // This will allow the program to read the file line by line w/o overriding the previous line.
    size_t line_length = 0;

    while (fgets(file_string + line_length, file_string_size, fptr) != NULL) {
        //printf("Read line: %s", file_string + line_length);

        //count all the characters added in this iteration
        line_length = strlen(file_string);
        
    }

}