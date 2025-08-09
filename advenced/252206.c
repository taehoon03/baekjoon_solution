#include <stdio.h>
#include <string.h>

int main() {
    char subject[51];     // 과목 이름 저장용
    char grade[3];        // 등급(A+, B0, P 등) 저장용
    float score;          // 학점 (score× gradepoint에 사용)

    float totalscore = 0.0;
    float totalcredit = 0.0;
    for(int i=0; i<20; i++){
        scanf("%s %f %s", subject, &score, grade);

        if (strcmp(grade, "P") == 0) {
            continue;
        }
        float gradepoint = 0.0;
        if (strcmp(grade, "A+") == 0)gradepoint = 4.5;
        else if (strcmp(grade, "A0") == 0)gradepoint = 4.0;
        else if (strcmp(grade, "B+") == 0)gradepoint = 3.5;
        else if (strcmp(grade, "B0") == 0)gradepoint = 3.0;
        else if (strcmp(grade, "C+") == 0)gradepoint = 2.5;
        else if (strcmp(grade, "C0") == 0)gradepoint = 2.0;
        else if (strcmp(grade, "D+") == 0)gradepoint = 1.5;
        else if (strcmp(grade, "D0") == 0)gradepoint = 1.0;
        else if (strcmp(grade, "F") == 0)gradepoint = 0.0;

        totalscore += score * gradepoint;
        totalcredit += score;
    }
    printf("%.6f\n", totalscore / totalcredit);
    return 0;
}
