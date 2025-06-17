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
    {"return", 0xD0},
    {"noop", 0xE0},
    {"halt", 0xFF}, // special instruction to halt execution
};


//tokenize instruction lines



//match and encode opcodes and operands
//output bytecode to a file

void assemble();
    // This function will read assembly code from a file,
    // tokenize the instructions, match them with the opcode definitions,
    // and write the resulting bytecode to an output file.
    // The implementation details will depend on the specific requirements
    // of the assembler and the format of the assembly code.





#endif // ASSEMBLER_H;