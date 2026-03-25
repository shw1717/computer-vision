#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(949);
    SetConsoleCP(949);

    setlocale(LC_ALL, "Korean");

    char name[50];
    int age;
    char vision[50];
    int goal;
    int current;
    int active;
    double percent;

    printf("이름을 입력하세요: ");
    scanf("%s", name);

    printf("현재 나이를 입력하세요: ");
    scanf("%d", &age);

    printf("나의 비전(한 단어)을 입력하세요: ");
    scanf("%s", vision);

    printf("목표 수치를 입력하세요 (0~100): ");
    scanf("%d", &goal);

    printf("현재 진행 수치를 입력하세요 (0~100): ");
    scanf("%d", &current);

    printf("비전 활성화 여부 (1: 시작, 0: 대기): ");
    scanf("%d", &active);

    percent = (double)current / goal * 100;

    printf("\n--- 나의 성장 비전 리포트 ---\n");
    printf("성함: %s (%d세)\n", name, age);
    printf("목표 비전: %s\n", vision);
    printf("진행도: %d / %d\n", current, goal);
    printf("현재 달성률: %.0f%%\n", percent);

    if (active == 1)
        printf("운영 상태: 진행 중\n");
    else
        printf("운영 상태: 준비 중\n");

    printf("-----------------------------\n");

    return 0;
}