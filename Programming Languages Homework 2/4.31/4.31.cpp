#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h> 


int main(void) {

    int size = 0; 

    // --- 1. 獲取使用者輸入並驗證 ---
    printf("Enter an ODD number for the diamond's height: ");
    scanf("%d", &size); // C 語言的輸入函式

    // 檢查輸入是否為奇數
    if (size % 2 == 0) {
        printf("Error: The number must be odd.\n");
        printf("Setting height to 9 as a default.\n");
        size = 9; // 提供一個預設的奇數
    }

    printf("\n"); // 換行，讓圖形更清楚

    // 計算 "半徑" 
    int radius = size / 2;

    // --- 2. 印出上半部 ---

    for (int i = 0; i <= radius; i++) {

        // 印空白
        for (int j = 0; j < (radius - i); j++) {
            printf(" "); // 使用 printf 印空白
        }

        // 印星號
        for (int k = 0; k < (i * 2 + 1); k++) {
            printf("*"); // 使用 printf 印星號
        }

        printf("\n"); // 換行
    }

    // --- 3. 印出下半部 ---

    for (int i = radius - 1; i >= 0; i--) {

        // 印空白
        for (int j = 0; j < (radius - i); j++) {
            printf(" "); // 使用 printf 印空白
        }

        // 印星號
        for (int k = 0; k < (i * 2 + 1); k++) {
            printf("*"); // 使用 printf 印星號
        }

        printf("\n");
	}

    return 0;
    
}