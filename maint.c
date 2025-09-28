#include <stdio.h>
#include <time.h>  
#define plus(a,b) ((a)+(b))
#ifdef USE_EXTRA_VAR
int extra = 100;   // 条件编译下才会定义的变量
#endif
int main()
{
    int a, b, i, t, n;
    a = 0;
    b = 1;
    i = 1;
    //计时开始
    clock_t start_time = clock();
    printf("请输入 n: ");
    scanf("%d", &n);
    printf("%d\n", a);
    printf("%d\n", b);
    while (i < n)
    {
        t = b;
        b = plus(a, b);
        printf("%d\n", b);
        a = t;
        i = i + 1;
    }
    // 计时结束
    clock_t end_time = clock();
    double duration = (double)(end_time - start_time) / CLOCKS_PER_SEC;
    printf("程序执行时间: %.6f 秒\n", duration);
    return 0;
}
