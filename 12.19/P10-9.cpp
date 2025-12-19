#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* 定義卡牌結構 */
struct card {
    const char *face; /* 點數指標 */
    const char *suit; /* 花色指標 */
}; /* 結構結束 */

/* 使用 typedef 建立新類別名稱 Card，簡化後續宣告 */
typedef struct card Card; 

/* 函數原型宣告 */
void fillDeck(Card * const wDeck, const char * wFace[], const char * wSuit[]);
void shuffle(Card * const wDeck);
void deal(const Card * const wDeck);

int main(void) {
    Card deck[52]; /* 定義一個含有 52 個 Card 結構的陣列 */

    /* 初始化點數與花色的名稱陣列 */
    const char *face[] = { "Ace", "Deuce", "Three", "Four", "Five",
                           "Six", "Seven", "Eight", "Nine", "Ten",
                           "Jack", "Queen", "King" };

    const char *suit[] = { "Hearts", "Diamonds", "Clubs", "Spades" };

    srand(time(NULL)); /* 根據時間隨機化亂數種子 */

    fillDeck(deck, face, suit); /* 將牌填入牌堆 */
    shuffle(deck);              /* 執行洗牌 */
    deal(deck);                 /* 發出所有牌 */

    return 0; /* 指示程式正常結束 */
}

/* 將點數與花色字串填入 Card 結構陣列中 */
void fillDeck(Card * const wDeck, const char * wFace[], const char * wSuit[]) {
    int i;
    /* 遍歷 52 張牌 */
    for (i = 0; i <= 51; i++) {
        wDeck[i].face = wFace[i % 13]; /* 每 13 張循環一次點數 */
        wDeck[i].suit = wSuit[i / 13]; /* 每 13 張換一個花色 */
    }
}

/* 高效率洗牌演算法：隨機交換陣列中的元素 */
void shuffle(Card * const wDeck) {
    int i;
    int j;
    Card temp; /* 用於交換結構的暫存變數 */

    /* 遍歷牌堆，將每一張牌與隨機選取的一張牌做交換 */
    for (i = 0; i <= 51; i++) {
        j = rand() % 52; /* 產生 0-51 的隨機索引 */
        temp = wDeck[i];
        wDeck[i] = wDeck[j];
        wDeck[j] = temp;
    }
}

/* 發牌函數：印出所有牌的內容 */
void deal(const Card * const wDeck) {
    int i;
    /* 遍歷牌堆並格式化輸出 */
    for (i = 0; i <= 51; i++) {
        // %5s 是點數靠右對齊，%-8s 是花色靠左對齊
        printf("%5s of %-8s%s", wDeck[i].face, wDeck[i].suit,
               (i + 1) % 4 == 0 ? "\n" : "\t"); /* 每 4 張牌換一行 */
    }
}