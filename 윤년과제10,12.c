#include <stdio.h>

// 10번 과제: 1월~12월 중 하나를 입력받아 일 수를 출력 (윤년 미포함)
void exerc10(void) {
    int month;
    int days = 0;

    printf("[10번 과제] 월 입력(1~12) : ");
    scanf_s("%d", &month);

    if (month >= 1 && month <= 12) {
        switch (month) {
        case 2:
            days = 28;
            break;
        case 4: case 6: case 9: case 11:
            days = 30;
            break;
        default:
            days = 31;
            break;
        }
        printf("%d월은 %d일까지 있습니다.\n\n", month, days);
    }
    else {
        printf("1부터 12사이의 값을 입력하세요.\n\n");
    }
}

// 윤년 판별 함수 (12번 과제용)
int isleafyear(int year) {
    int isleaf = 0;

    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                isleaf = 1;
            }
        }
        else {
            isleaf = 1;
        }
    }
    return isleaf;
}

// 12번 과제: 10번 문제에서 윤년까지 포함
void exerc12(void) {
    int month;
    int days = 0;
    int year;

    printf("[12번 과제] 월 입력(1~12) : ");
    scanf_s("%d", &month);

    if (month >= 1 && month <= 12) {
        switch (month) {
        case 2:
            printf("input year : ");
            scanf_s("%d", &year);
            if (isleafyear(year) == 1) days = 29;
            else days = 28;
            break;
        case 4: case 6: case 9: case 11:
            days = 30;
            break;
        default:
            days = 31;
            break;
        }
        printf("%d월은 %d일까지 있습니다.\n", month, days);
    }
    else {
        printf("1부터 12사이의 값을 입력하세요.\n");
    }
}

int main(void) {
    exerc10(); 
    exerc12(); 
    return 0;
}