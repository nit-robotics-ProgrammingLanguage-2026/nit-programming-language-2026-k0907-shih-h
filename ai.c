/* ai.c 例: 記号・空白の除外と大小文字の同一視を忘れた実装 */
#include <stdio.h>
#include <string.h>

int is_palindrome(const char *text)
{
    int left = 0;
    int right = (int)strlen(text) - 1;

    while (left < right)
    {
        if (text[left] != text[right])
        {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

int main(void)
{
    char line[128];
    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        return 1;
    }
    size_t len = strlen(line);
    while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r'))
    {
        line[len - 1] = '\0';
        len--;
    }
    printf("%s", is_palindrome(line) ? "OK" : "NG");
    return 0;
}
