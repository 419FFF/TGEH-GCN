#include "common.h"

char *fn_800C3774(char *src, char *out) {
    unsigned int c;

    for (;;) {
        c = *(unsigned char *)src;
        if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') ||
              (signed char)c == '_' || (signed char)c == '.' || (signed char)c == '>' ||
              (signed char)c == '<' || (signed char)c == '=' || (signed char)c == '-' ||
              (signed char)c == '+' || (signed char)c == '*' || (signed char)c == '!' ||
              (signed char)c == '/')) {
            break;
        }
        if (out) {
            *out++ = *src;
            *out = 0;
        }
        src++;
    }
    return src;
}
