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
        while (fgets(buffer, sizeof(buffer), file) != NULL) // fgets(保存先の配列, 配列のサイズ, ファイルポインタ)
        {
            char buffer[100];
            // ファイルから読み込む
            fgets(buffer, sizeof(buffer), file); // elseの中にchar, fgets を入れた
            // 読み込んだ内容を表示する
            printf("%s", buffer);
        }
    }
    fclose(file); // ファイルを閉じる
    return 0;
}