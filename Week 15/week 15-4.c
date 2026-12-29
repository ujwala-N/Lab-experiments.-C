#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    int ch;

    fp1 = fopen("sample.txt", "r");
    fp2 = fopen("copy.txt", "w");

    if(fp1 == NULL || fp2 == NULL)
    {
        printf("File cannot be opened\n");
        if(fp1 != NULL) fclose(fp1);
        if(fp2 != NULL) fclose(fp2);
        return 1;
    }

    while((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp2);
    }

    fclose(fp1);
    fclose(fp2);

    printf("File copied successfully\n");

    return 0;
}
