#include <stdio.h>

int main(void)
{
    FILE *file; // ファイルを扱うためのポインタ
    file = fopen("tasks.txt", "r"); // ファイルを開く

    if (file == NULL)
    {
        char buffer[100];
        fgets(buffer, sizeof(buffer), file); // (file == NULL)の中にchar, fgets を入れた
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