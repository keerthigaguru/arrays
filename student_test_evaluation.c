/*
 * Problem Statement:
 * Five students attend a test with 4 questions. Write a C program
 * that reads and evaluates their responses against the answer key,
 * awarding 10 marks for each correct answer.
 */

#include <stdio.h>

int main()
{
    const char ans_key[4] = {'A', 'B', 'C', 'D'};
    char stud_res[5][4];
    int scores[5] = {0};
    int i, j;
    printf("Answer key: Q1=%c, Q2=%c, Q3=%c, Q4=%c\n\n", ans_key[0], ans_key[1], ans_key[2], ans_key[3]);
    for (i = 0; i < 5; i++)
    {
        printf("\nEntering responses for student %d:\n", i + 1);
        int crt_ans = 0;
        for (j = 0; j < 4; j++)
        {
            printf("\nQ %d response (A/B/C/D/R):", j + 1);
            scanf(" %c", &stud_res[i][j]);
            if (stud_res[i][j] == ans_key[j])
            {
                crt_ans++;
            }
        }
        scores[i] = crt_ans * 10;
        printf("Student %d scored %d marks (correct answers: %d)\n", i + 1, scores[i], crt_ans);
    }
    for (i = 0; i < 5; i++)
    {
        printf("Student %d: %d marks (responses: %c %c %c %c)\n", i + 1, scores[i],
               stud_res[i][0], stud_res[i][1], stud_res[i][2], stud_res[i][3]);
    }
    return 0;
}
