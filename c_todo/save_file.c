#include <stdio.h>

int main(void)
{
    FILE *file; // ファイルを扱うためのポインタ
    file = fopen("tasks.txt", "w"); // ファイルを開く

    if (file == NULL)
    {
        printf("File could not be opened\n");
        return 1;
    }

    else
    {
        fprintf(file, "My first C file operation");
    }
    fclose(file); // ファイルを閉じる
    return 0;
}