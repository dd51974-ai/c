#include <stdio.h>

int main(void)
{
    
    FILE *file; // ファイルを扱うためのポインタ
    file = fopen("tasks.txt", "r"); // ファイルを開く

    if (file == NULL)
    {
        printf("File could not be opened\n");
        return 1;
    }

    else
    {
        while (2)
        {
            char buffer[100];
            fgets(buffer, sizeof(buffer), file); // elseの中にchar, fgets を入れた
            printf("%s", buffer);
            printf("\n");
            return printf("%s", buffer);
        }
    }
    fclose(file); // ファイルを閉じる
    return 0;
}