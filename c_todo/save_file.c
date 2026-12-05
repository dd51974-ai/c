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
        while (1)
        {
            char buffer[100];
            // ファイルから読み込む
            fgets(buffer, sizeof(buffer), file); // elseの中にchar, fgets を入れた
            // 読み込んだ内容を表示する
            printf("%s", buffer);
            break;
        }
    }
    fclose(file); // ファイルを閉じる
    return 0;
}