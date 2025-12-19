#include <stdio.h>

/* 定義結構 card */
struct card {
    char *face; /* 點數指標 */
    char *suit; /* 花色指標 */
}; /* 結構定義結束 */

int main(void) {
    struct card aCard;            /* 定義一個結構變數 */
    struct card *cardPtr;         /* 定義一個指向結構的指標 */

    /* 將字串放入 aCard 中 */
    aCard.face = "Ace";
    aCard.suit = "Spades";

    cardPtr = &aCard; /* 將 aCard 的位址指定給 cardPtr */

    /* 展示三種存取結構內容的方法 */
    printf("%s%s%s\n", aCard.face, " of ", aCard.suit);      /* 1. 直接使用結構變數與點運算子 */
    printf("%s%s%s\n", cardPtr->face, " of ", cardPtr->suit); /* 2. 使用結構指標與箭頭運算子 */
    printf("%s%s%s\n", (*cardPtr).face, " of ", (*cardPtr).suit); /* 3. 先反參考指標再使用點運算子 */

    return 0; /* 指示程式成功結束 */
}
