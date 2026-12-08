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
        fprintf(file, "Learn C language\n");
        fprintf(file, "Build a Todo app\n");
        fprintf(file, "Study Python\n");
        fprintf(file, "Go to TOYOTA\n");
    }
    fclose(file); // ファイルを閉じる
    return 0;
}