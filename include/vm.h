/**
 * @file vm.h
 * @brief Header file for the virtual machine module.
 *
 * This header file defines the structures and functions used in the virtual machine
 * implementation, including memory management, instruction execution, and state management.
 *
 * @version 1.0
 * @date 2025-06-13
 *
 * @note This module is part of a larger project that implements a virtual machine
 * and an assembler for executing assembly-like code.
 */
#ifndef VM_H
#define VM_H  

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

//VM constants
#define MEMORY_SIZE 512         // size of the memory in bytes
#define REGISTER_COUNT 8        // number of registers in the VM

/*
typedef struct {
    uint8_t value;          // value of the register
    uint8_t reg_name;       // name of the register (e.g., R0, R1, etc.)
} register_t;

register_t registers[REGISTER_COUNT] = { // array of 8 registers
    {0, 0x00},
    {0, 0x01},
    {0, 0x02},
    {0, 0x03},
    {0, 0x04},
    {0, 0x05},
    {0, 0x06},
    {0, 0x07}
};*/

typedef struct {
    uint8_t memory[MEMORY_SIZE];            // memory array
    uint8_t registers[REGISTER_COUNT];      // array of registers
    uint8_t pc;                             // program counter
    uint8_t ir;                             // instruction register
    uint8_t sp;                             // stack pointer
} vm_t;




#endif // VM_H

