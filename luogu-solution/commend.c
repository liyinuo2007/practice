#include <stdio.h>
#include <stdlib.h> 

int main(int argc, char *argv[])
 {
    printf("参数总个数 (argc): %d\n", argc);
    for (int i = 0; i < argc; i++)
     {
        printf("第 %d 个参数: %s (地址: %p)\n", i, argv[i], (void*)argv[i]);
    }
    if (argc == 3) {
        int a = atoi(argv[1]); 
        int b = atoi(argv[2]);
        printf("两个数字相加的结果: %d + %d = %d\n", a, b, a + b);
    } else {
        printf("提示: 如果你想算加法，请传入两个数字。\n");
    }

    return 0;
}