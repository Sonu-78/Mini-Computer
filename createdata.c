
#include <stdio.h>

int main()
{
    unsigned char Data[256] = {0};

    // Store numbers in memory
  Data[10] = 1;
Data[11] = 2;
Data[12] = 3;

Data[13] = 4;
Data[14] = 5;
Data[15] = 6;

Data[16] = 7;
Data[17] = 8;
Data[18] = 9;


    FILE *fp = fopen("data.byte", "w");

    if (fp == NULL)
    {
        printf("Cannot create data.byte\n");
        return 1;
    }

    //fwrite(Data, 1, 256, fp);
    for (int i = 0; i < 256; i++)
{
    fprintf(fp, "%hhu\n", Data[i]);
}

    fclose(fp);

    printf("data.byte created successfully!\n");

    return 0;
}