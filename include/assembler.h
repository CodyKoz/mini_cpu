/** 
* @file assembler.h
* @brief This header file contains the declarations for the assembler module.
* It includes functions for initializing, loading, and executing assembly code,
* as well as managing the assembler's state.
*
* @version 1.0
* @date 2025-06-12
*
* @note This module is part of a larger project that implements a virtual machine
* and an assembler for executing assembly-like code.
*/
#ifndef ASSEMBLER_H
#define ASSEMBLER_H

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>


//define language syntax

    //assume each instruction line is of the form:
    // <opcode> <operand1>, <operand2>, <operand3>

typedef struct {
    char* opcode;
    char* operands[3];          // up to 3 operands, can be registers or immediate values
    uint8_t operand_count;      // number of operands (0, 1, 2, or 3)              
} instruction_t;

//define opcode and operand types

typedef struct {
    char* mnemonic;             //name of the opcode
    uint8_t opcode;             //opcode number
} instruction_def;

instruction_def instruction_set[] = {
    {"add", 0x00},
    {"sub", 0x10},
    {"mult", 0x20},
    {"div", 0x30},
    {"load", 0x40},
    {"store", 0x50},
    {"loadi", 0x60},
    {"move", 0x70},
    {"addi", 0x80},
    {"jr", 0x90},
    {"beq", 0xA0},
    {"blt", 0xB0},
    {"bgt", 0xC0},
    {"ble", 0xD0},
    {"bge", 0xE0},
    {"start", 0xEE}, // special instruction to begin execution
    {"noop2", 0xF0},
    {"halt", 0xFF}, // special instruction to halt execution
};

//opcode 
typedef enum {
    OPCODE_ADD,
    OPCODE_SUB,
    OPCODE_MULT,
    OPCODE_DIV,
    OPCODE_LOAD,
    OPCODE_STORE,
    OPCODE_LOADI,
    OPCODE_MOVE,
    OPCODE_ADDI,
    OPCODE_JR,
    OPCODE_BEQ,
    OPCODE_BLT,
    OPCODE_BGT,
    OPCODE_BLE,
    OPCODE_BGE,
    OPCODE_START, // special instruction to begin execution
    OPCODE_NOOP2, // no operation instruction
    OPCODE_HALT,  // special instruction to halt execution
} opcode_t;

//match and encode opcodes and operands



//output bytecode to a file

/**
 * @brief parent function for assembler functionality. will call other functions to assemble code in steps. 
 */
void assemble();
    

// This function will read the assembly code from a file, into an array where it can then be tokenized
void read_in_file();
    
/**
 * @brief Removes newline characters from the file_string array.
 * This function is used to clean up the input read from the assembly code file.
 */
void remove_newlines();


/**
 * @brief Counts the number of tokens in the file_string.
 * This function will iterate through the file_string and count the number of newline characters,
 * which indicates the number of separate instructions or tokens in the assembly code.
 */
int count_program_tokens();

/**
 * @brief Tokenizes the assembly instructions read from the file.
 * This function will parse the assembly code into individual instructions and operands,
 * preparing them for encoding into bytecode.
 */
void tokenize_instructions();

/**
 * @brief Counts the number of tokens in an individual instruction.
 * This function will analyze a single instruction string and count the number of tokens (opcode + operands) it contains.
 */
int count_instruction_tokens();

void parse_instructions();


#endif // ASSEMBLER_H;