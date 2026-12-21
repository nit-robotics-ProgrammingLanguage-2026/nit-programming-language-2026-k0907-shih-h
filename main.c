#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define LINE_BUF_SIZE 128

int is_palindrome(const char *text)
{
    int left = 0;
    int right = (int)strlen(text) - 1;

    while (left < right)
    {
        while (left < right && !isalnum((unsigned char)text[left]))
        {
            left++;
        }
        while (left < right && !isalnum((unsigned char)text[right]))
        {
            right--;
        }

        if (left < right)
        {
            unsigned char left_ch = (unsigned char)tolower((unsigned char)text[left]);
            unsigned char right_ch = (unsigned char)tolower((unsigned char)text[right]);
            if (left_ch != right_ch)
            {
                return 0;
            }
            left++;
            right--;
        }
    }

    return 1;
}

int main(void)
{
    char line[LINE_BUF_SIZE];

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

    if (is_palindrome(line))
    {
        printf("OK");
    }
    else
    {
        printf("NG");
    }

    return 0;
}