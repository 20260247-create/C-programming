#include <stdio.h>


#define READ  1 << 2 
#define WRITE 1 << 1  
#define EXEC  1 << 0  

int main(void) {
 
    int permission = READ | WRITE;

    printf("초기 권한 값: %d\n", permission);

 
    permission |= EXEC;

    printf("EXEC 권한 추가 후 값: %d\n", permission);


    if (permission & EXEC) {
        printf("EXEC 권한이 부여되었습니다.\n");
    }
    else {
        printf("EXEC 권한이 없습니다.\n");
    }

    return 0;
}