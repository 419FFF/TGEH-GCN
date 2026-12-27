#include "common.h"

struct Stream80134B90 {
    char pad0[0x5C];
    int file;
};
int fn_80134C68(int, struct Stream80134B90 *, signed char *, void *);
int fn_80136180(int, struct Stream80134B90 *, signed char *, ...);

int fn_80134B90(struct Stream80134B90 *stream, signed char *format, void *args)
{
    signed char *p = format;
    signed char c;
    int file;

    while (*p != 0) {
        if (*p == '%' && p[1] != 0) {
            c = *++p;
            file = stream->file;
            while (c <= '@' && p[1] != 0) {
                c = *++p;
            }
            switch (*p) {
            case 'E':
            case 'G':
            case 'L':
            case 'e':
            case 'f':
            case 'g':
                return fn_80134C68(file, stream, format, args);
            }
        }
        p++;
    }
    return fn_80136180(stream->file, stream, format, args);
}
