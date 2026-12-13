#include <stdio.h>
#include <string.h>
#include <time.h>

int main(void)
{
    time_t current_time;
    char buffer[100];
    
    FILE *file; // ファイルを扱うためのポインタ
    file = fopen("tasks.txt", "a"); // ファイルを開く
    
    if (file == NULL)
    {
        printf("File could not be opened\n");
        return 1;
    }

    else
    {
        printf("Readable time: %s", ctime(&current_time));
        while (1)
        {
            printf("Write something\n");
            buffer[strcspn(buffer, "\n")] = '\0';
            if (strcmp(buffer, "exit"))
            {
                current_time = time(NULL);
                ctime(&current_time);
                fprintf(file, "[%s]", ctime(&current_time));
                fgets(buffer,sizeof(buffer),stdin);
                fprintf(file, "%s", buffer); // ループを終了
            }
            else
            {
                break;
            }
        }
        fclose(file); // ファイルを閉じる

    }
    
    return 0;
}