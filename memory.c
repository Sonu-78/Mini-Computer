#include <stdio.h>
#include "memory.h"

unsigned char Instruction[256];
unsigned char Data[256];

void initialize()
{
    FILE *fp;

    fp = fopen("program.byte", "r");

    if (fp != NULL)
    {
     
       for (int i = 0; i < 256; i++)
{
    if (fscanf(fp, "%hhu", &Instruction[i]) != 1)
{
    break;
}
    
}
        fclose(fp);
    }

    fp = fopen("data.byte", "r");

    if (fp != NULL)
    {
       // fread(Data, 1, 256, fp);
       for (int i = 0; i < 256; i++)
        {
            //fscanf(fp, "%hhu", &Data[i]);
            if (fscanf(fp, "%hhu", &Data[i]) != 1)
            {
                break;
            }
    

        }
        fclose(fp);
    }
}

void finalize()
{
   
    FILE *fp;

    fp = fopen("data.byte", "w");

    if (fp != NULL)
    {
       
        for (int i = 0; i < 256; i++)
{
   
    fprintf(fp, "%hhu\n", Data[i]);
}
        fclose(fp);
    }








}