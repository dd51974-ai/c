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
        while (fgets(buffer, sizeof(buffer), file) != NULL) // fgets(保存先の配列(ポインタ), 配列のサイズ, ファイルポインタ), fgets()でファイルから1行読み込む
        {
            // 読み込んだ内容を表示する
            printf("%s", buffer);
            printf("\n");
            fprintf(file, "Learn C language\n");
        }
    }
    fclose(file); // ファイルを閉じる
    return 0;
}