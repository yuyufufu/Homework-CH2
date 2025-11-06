#include <stdio.h> 

int main(void) { 


    const int HEIGHT = 10;
    // 設定圖案之間的間距
    const char* GAP = "  "; // 兩個空白

    // --- (1) 印出標題 (A) (B) (C) (D) ---

    printf("(A)");

    for (int i = 0; i < (HEIGHT - 3 + 2); ++i) { 
        printf(" ");
    }

    printf("(B)");
    for (int i = 0; i < (HEIGHT - 3 + 2); ++i) {
        printf(" ");
    }

    printf("(C)");
    for (int i = 0; i < (HEIGHT - 3 + 2); ++i) {
        printf(" ");
    }

    printf("(D)\n"); // \n = 換行


    // --- (2) 統一的外層迴圈：控制「行」 ---
    // 從第 1 行跑到第 10 行
    for (int row = 1; row <= HEIGHT; row++) {

        // --- 圖案 (A) [左下] ---
        for (int starA = 1; starA <= row; starA++) {
            printf("*");
        }
        for (int spaceA = 1; spaceA <= (HEIGHT - row); spaceA++) {
            printf(" ");
        }
        printf(GAP); // 印出圖案間距

        // --- 圖案 (B) [左上] ---
        for (int starB = 1; starB <= (HEIGHT - row + 1); starB++) {
            printf("*");
        }
        for (int spaceB = 1; spaceB <= (row - 1); spaceB++) {
            printf(" ");
        }
        printf(GAP); // 印出圖案間距

        // --- 圖案 (C) [右上] ---
        for (int spaceC = 1; spaceC <= (row - 1); spaceC++) {
            printf(" ");
        }
        for (int starC = 1; starC <= (HEIGHT - row + 1); starC++) {
            printf("*");
        }
        printf(GAP); // 印出圖案間距

        // --- 圖案 (D) [右下]  ---
        for (int spaceD = 1; spaceD <= (HEIGHT - row); spaceD++) {
            printf(" ");
        }
        for (int starD = 1; starD <= row; starD++) {
            printf("*");
        }


        printf("\n");
    } 

    return 0; 
}