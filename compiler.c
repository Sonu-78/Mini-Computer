#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "compiler.h"  
static void writeInstruction(FILE *output,
                             unsigned char op,
                             unsigned char d,
                             unsigned char s1,                         
                             unsigned char s2)
{
    fprintf(output, "%hhu %hhu %hhu %hhu\n",
            op, d, s1, s2);
}
void compile()
{
    FILE *input;
    FILE *output;
    char line[100];
    input = fopen("program.txt", "r");
    output = fopen("program.byte", "w");
    if(input == NULL)
    {
        printf("Cannot open program.txt\n");
        return;
    }
    if(output == NULL)
    {
        printf("Cannot create program.byte\n");
        return;
    }
while (fgets(line, sizeof(line), input) != NULL)
{
   // printf("Compiler reading: %s", line);
    int reg, address;
    int dest, src1, src2;
    // Read instruction
    if (sscanf(line, "Read x%d %d", &reg, &address) == 2)
    {

   writeInstruction(output, 5, reg, address, 0);
    }
    // Write instruction
    else if (sscanf(line, "Write x%d %d", &reg, &address) == 2)
    {
      
       writeInstruction(output, 6, reg, address, 0);
    }

else if (sscanf(line, "x%d = x%d + x%d", &dest, &src1, &src2) == 3)
{

   writeInstruction(output, 1, dest, src1, src2);
}

else if (sscanf(line, "x%d = x%d - x%d", &dest, &src1, &src2) == 3)
{
  
    writeInstruction(output, 2, dest, src1, src2);
}

else if (sscanf(line, "x%d = x%d * x%d", &dest, &src1, &src2) == 3)
{
   
    writeInstruction(output, 3, dest, src1, src2);
}

else if (sscanf(line, "x%d = x%d / x%d", &dest, &src1, &src2) == 3)
{
  
    writeInstruction(output, 4, dest, src1, src2);
}

else if (sscanf(line, "x%d=%d", &dest, &src1) == 2)
{
   
   writeInstruction(output,7,dest,src1,0);
}

    else
    {
        printf("Unknown instruction: %s",line);
    }
}
writeInstruction(output,0,0,0,0);
    fclose(input);
    fclose(output);
}

