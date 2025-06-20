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

    //tokenize the instructions
    char *tokenized_instructions_array[128];
    tokenize_instructions(file_string, tokenized_instructions_array);

}


/**
 * @brief Reads assembly code from a file into a string array.
 * 
 * @param fptr Pointer to the file to read from.
 * @param file_string Array to store the read lines of assembly code.
 * @param file_string_size Size of the file_string array.
 * @return void
 */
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
 * @brief Tokenizes the assembly instructions read from the file.
 *
 * This function processes the assembly code stored in file_string, breaking it down into
 * individual instructions and operands for further processing.
 *
 * @param file_string The string containing the assembly code to be tokenized.
 */
void tokenize_instructions(char *file_string, char *tokenized_instructions_array[]) {

    // Placeholder for actual tokenization logic
    printf("\nTokenizing instructions...\n");
    char copy_file_string[512];
    strncpy(copy_file_string, file_string, sizeof(copy_file_string));
    
    char *token = strtok(file_string, "\n");
    int token_count = 0;

    //tokenize instructions line by line
    while (token != NULL) {
        printf("Token: %s\n", token);
        // Process each token as needed
        token = strtok(NULL, "\n");
        token_count++;
        
    }

    token = strtok(copy_file_string, "\n");
    for (int i = 0; i < token_count; i++ ) {
        
        tokenized_instructions_array[i] = token;
        token = strtok(NULL, "\n");
        
    }

}