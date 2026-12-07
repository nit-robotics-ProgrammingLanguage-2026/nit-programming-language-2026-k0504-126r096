#include <stdio.h>

int main(void)
{
    int input;
    scanf("%d", &input);

    // 0以上15未満の範囲か調べる
    int in_range = (0 <= input && input < 15);

    // 10と11を除外し、範囲内ならOKと表示する
    if (in_range && !(10 <= input && input < 12))
    {
        printf("OK");
    }
    else
    {
        printf("NG");
    }

    return 0;
}