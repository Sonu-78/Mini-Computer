#include <stdio.h>

#include "processor.h"
#include "memory.h"

int Register[256];

int PC;

int opcode;
int dest;
int src1;
int src2;

int end_of_simulation;

void reset()
{
    int i;

    for(i = 0; i < 256; i++)
    {
        Register[i] = 0;
    }

    PC = 0;

    end_of_simulation = 0;
}

void fetch()
{
    opcode = Instruction[PC];

    dest = Instruction[PC + 1];

    src1 = Instruction[PC + 2];

    src2 = Instruction[PC + 3];

    PC = PC + 4;
}

void decode()
{

}

void execute()
{
    switch(opcode)
    {
        case 1:     // ADD
            
           int a = Register[src1];
           int b = Register[src2];
        Register[dest] = a + b;
        printf("ADD: %d + %d = %d\n", a, b, Register[dest]);
             break;
        case 2: 
            // SUBTRACT
    Register[dest] = Register[src1] - Register[src2];

               printf("SUB: %d - %d = %d\n",
           Register[src1], Register[src2], Register[dest]);

    break;

        case 3:     // MULTIPLY
            Register[dest] = Register[src1] * Register[src2];
            break;

        case 4:     // DIVIDE
            if(Register[src2] != 0)
                Register[dest] = Register[src1] / Register[src2];
            break;

        case 5:     // MEMORY READ
           
           Register[dest] = Data[src1];
    printf("READ: x%d = Data[%d] = %d\n",
  
      dest, src1, Register[dest]);
    break;

        case 6:     // MEMORY WRITE
          
     // MEMORY WRITE
    Data[src1] = Register[dest];
   printf("Memory[%d] = %d\n", src1, Data[src1]);
    break;  
                               
        case 7:     // MOVE CONSTANT
            Register[dest] = src1;
            break;

        case 0:     // END OF PROGRAM
            end_of_simulation = 1;
            break;

        default:
            printf("Invalid Opcode: %d\n", opcode);
            end_of_simulation = 1;
            break;
    }
}