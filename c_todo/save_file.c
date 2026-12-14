#include <stdio.h>
#include <string.h>
#include <time.h>

int main(void)
{
    time_t current_time;
    char buffer[100];
    char time_buffer[100]; // 新たに時間の変数を作った
    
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
            fgets(buffer,sizeof(buffer),stdin);
            time_buffer[strcspn(time_buffer, "\n")] = '\0';
            buffer[strcspn(buffer, "\n")] = '\0';
            if (strcmp(buffer, "exit"))
            {
                current_time = time(NULL);
                ctime(&current_time);
                strcpy(time_buffer, ctime(&current_time));
                fprintf(file, "[%s] %s\n", time_buffer, buffer);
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