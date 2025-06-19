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
    tokenize_instructions(file_string);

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

    file_string[line_length] = '\0'; // Ensure null termination

}

/**
 * @brief Removes newline characters from the file_string array.
 *
 * This function iterates through the file_string array and replaces newline characters
 * with null terminators to clean up the string for further processing.
 *
 * @param file_string The string from which newline characters will be removed.
 */
void remove_newline(char *file_string) {

}


/**
 * @brief Tokenizes the assembly instructions read from the file.
 *
 * This function processes the assembly code stored in file_string, breaking it down into
 * individual instructions and operands for further processing.
 *
 * @param file_string The string containing the assembly code to be tokenized.
 */
void tokenize_instructions(char *file_string) {

    // Placeholder for actual tokenization logic
    printf("\nTokenizing instructions...\n");
    char *token = strtok(file_string, "\n");

    while (token != NULL) {
        printf("Token: %s\n", token);
        // Process each token as needed
        token = strtok(NULL, "\n");
    }

}