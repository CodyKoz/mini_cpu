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
    int token_count = count_tokens(file_string);
    char *tokenized_instructions_array[token_count];
    tokenize_instructions(file_string, tokenized_instructions_array, token_count);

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
 * @brief counts the number of tokens in the file_stringin order to 
 * allocate the correct amount of memory for the tokenized_instructions_array.
 * 
 * @param
 * 
 */
int count_program_tokens(char *file_string) {

    //count the number of tokens in the file_string
    int token_count = 0;
    for(int i=0; i<strlen(file_string); i++){
        if(file_string[i] == '\n') {
            token_count++;
        }
    }
    //token_count += 1;   //add one to include last token
    
    
    printf("\ntoken count = %d\n", token_count);

    return token_count;

}


/**
 * @brief Tokenizes the assembly instructions read from the file.
 *
 * This function processes the assembly code stored in file_string, breaking it down into
 * individual instructions and operands for further processing.
 *
 * @param file_string The string containing the assembly code to be tokenized.
 */
void tokenize_instructions(char *file_string, char *tokenized_instructions_array[], int token_count) {

    // Placeholder for actual tokenization logic
    printf("\nTokenizing instructions...\n");
    
    char *token = strtok(file_string, "\n");

    //tokenize instructions line by line
    for (int i = 0; i < token_count; i++ ) {
        
        printf("Token %d: %s\n", i, token);
        tokenized_instructions_array[i] = token;
        token = strtok(NULL, "\n");
        
    }


}


/**
 * @brief Counts the number of tokens in an individual instruction.
 * 
 * This function analyzes a single instruction string and counts the number of tokens (opcode + operands) it contains.
 * 
 * @param instruction The instruction string to analyze.
 * @return The number of tokens in the instruction.
 */
int count_instruction_tokens(char *instruction) {

}

void parse_instructions() {
    
}