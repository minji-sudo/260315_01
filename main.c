#include <stdio.h>

int main() {
    printf("과제 1) 입력\n없음\n");
    printf("과제 1) 출력\n");

    if (~0 == -1) {
        printf("2의 보수입니다.\n");
    }
    else {
        printf("1의 보수입니다.\n");
    }



    // ~0은 0의 모든 비트를 반전시키라는 뜻,
    //2의 보수 체게에서는 비트가 1이면 -1로 인식
    // 1의 보수 체계에서는 -0으로 인식
    // 조건문 ~0 == -1 사용

    printf("\n--------------------------\n\n");

    float input;
    printf("과제 2) 입력\n입력값 : ");

    if (scanf_s ("%f", &input) == 1) {
        printf("과제 2) 출력\n");

        short fix = (short)(input * 256);

        for (int i = 15; i >= 0; i--) {
            int bit = (fix >> i) & 1;
            printf("%d", bit);

            if (i == 8) {
                printf(".");
            }
        }
        printf("\n");
    }

    return 0;
}
