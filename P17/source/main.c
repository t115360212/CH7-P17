#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX];
    int bytes;  // 存放 fread() 成功讀取的字元數

    fptr = fopen("output.txt", "r");
    if (fptr == NULL)
    {
        printf("檔案開啟失敗!!\n");
        system("pause");
        return 1;
    }

    while (!feof(fptr))  // 如果還沒讀到檔尾
    {
        bytes = fread(str, sizeof(char), MAX - 1, fptr);
        str[bytes] = '\0';
        printf("%s\n", str);  // 印出檔案內容
    }
    fclose(fptr);  // 關閉檔案

    system("pause");
    return 0;
}