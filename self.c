/* 
Дектярев Михаил Павлович
П.И. 1-1
Обработка строк по символам
*/

#include <stdio.h>
#define MAX_INPUT 30
int main(void) 
{
    char input[MAX_INPUT + 1];
    char digits[MAX_INPUT + 1];
    size_t j = 0;
    if (fgets(input, sizeof input, stdin) == NULL) 
    {
        input[0] = '\0';
    }
    for (size_t i = 0; input[i] != '\0'; ++i) 
    {
        char c = input[i];
        if (c >= '0' && c <= '9')
        {
            digits[j++] = c;
        }
    }
    digits[j] = '\0';
    printf("[%s]\n", digits);
    return 0;
    
}
