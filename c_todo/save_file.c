#include <stdio.h>
#include <string.h>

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
        while (strcmp(buffer, "exit"))
        {
            printf("Write something\n");
            fgets(buffer, sizeof(buffer),stdin);
            fprintf(file, "%s", buffer);
            buffer[strcspn(buffer, "\n")] = '\0';
        }
        
    }
    fclose(file); // ファイルを閉じる
    return 0;
}