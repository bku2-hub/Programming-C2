#include <stdio.h>

int main(){
    FILE* filePtr;
    char filename[] = "example.txt";
    char buffer[1000];

    filePtr = fopen(filename, "r");

    if (filePtr == NULL) {
        printf("파일을 열수 없습니다: %s\n", filename);
        return 1;
    }

    if (fgets(buffer, 1000, filePtr) != NULL) {
        printf("example.txt 파일에서 읽는 내용 : %s", buffer);
    }
    else {
        printf("파일 읽기 실패\n");
    }

    fclose(filePtr);

    return 0;
}