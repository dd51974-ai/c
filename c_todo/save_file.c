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
        char buffer[100]; // 文字列を保存する配列を用意した
        // 読み込んだ内容を表示する
        printf("%s", buffer);
        printf("\n");
        fprintf(file, "Learn C language\n");
        fprintf(file, "Build a Todo app\n");
        fprintf(file, "Study Python\n");
    }
    fclose(file); // ファイルを閉じる
    return 0;
}