/* Student 구조체 / 멤버 변수 / 문자 배열 name 50 바이트 / 정수 정수 score 14바이트 */
#include <stdio.h>
#include <stdlib.h>

struct student{
    char name[50];
    int score;
};

int main(){
    /* 학생 수를 입력 받을 정수형 변수 */
    int count;
    
    /* 학생 구조체 변수 선언 */
    struct student s;
    
    /* 구조체 멤버 변수 값을 저장할 파일 포인터 선언 */
    FILE* fp;
    
    /* 파일 포인터 두개 추가 ) pass.fail */
    FILE* pass;
    FILE* fail;
    
    /* 저장할 파일 이름 student.txt 쓰기 모드로 OPEN */
    fp = fopen("student.txt", "w");
    
    /* fp 가 NULL 값을 가릴때 "파일 열기를 실패 했습니다." 라고 출력 후 return 1을 돌려줘라 */
    if (fp == NULL) {
        printf("파일을 열기를 실패 했습니다.\n");
        return 1;
    }
    
    /* 학생 수를 입력받고 count 변수에 저장 후 반복문에서 학생수 만큼 입력(이름, 정수) 구조체 멤버 변수에 저장 */
    /* ex) 학생 수 입력 : 5 */
    printf("학생 수 입력: ");
    scanf("%d", &count);
    
    /* 입력 받은 학생 수 만큼 반복하면서 구조체 멤버 변수에 데이터를 저장 (name, score) */
    for(int i=0; i<count; i++) {
        printf("\n%d번째 학생 이름: ", i + 1);
        scanf("%s", s.name);
        
        printf("점수 입력 :");
        scanf("%d", &s.score);
        
        /* fprintf(파일포인터, 서식문자, 저장할값) */
        fprintf(fp, "%s %d\n", s.name, s.score);
    }
    
    fclose(fp);
    
    fp = fopen("students.txt", "r");
    pass = fopen("pass.txt", "w");
    fail = fopen("fail.txt", "w");
    
    /* 만약 세 과파일중 하나라도 열기 실패하면 성공적으로 열린 파일은 닫는다 프로그램을 종료한다 */
    if(fp == NULL || pass == NULL || fail == NULL) {
        printf("파일열기 실패\n");
        if(fp != NULL) fclose(fp);
        if(pass != NULL) fclose(pass);
        if(fail != NULL) fclose(fail);
        
        return 1;
    }
    
    /* 파일에서 이름과 점수를 모두 읽을 수 있는 동안 반복한다. */
    while(fscanf(fp, "%s %d", s.name, &s.score) == 2) {
        /* 만약 학생 점수가 60점 이상 이라면 */
        if(s.score >= 60){
            fprintf(pass, "%s %d\n", s.name, s.score);
        }
        else{
            fprintf(fail, "%s %d\n", s.name, s.score);
        }
    }
    
    fclose(fp);
    fclose(pass);
    fclose(fail);
    
    printf("파일 저장 및 분류 완료");
}