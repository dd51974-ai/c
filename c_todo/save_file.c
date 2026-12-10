#include <stdio.h>

int main(void)
{
    char buffer[100];
    
    FILE *file; // ファイルを扱うためのポインタ
    file = fopen("tasks.txt", "w"); // ファイルを開く
    
    if (file == NULL)
    {
        printf("File could not be opened\n");
        return 1;
    }

    else
    {
        while (fgets(buffer, sizeof(buffer), file))
        {
            fprintf(file, "%s", buffer);
            printf("Write something\n");
        }
        
    }
    fclose(file); // ファイルを閉じる
    return 0;
}