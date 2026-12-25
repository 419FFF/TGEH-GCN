#include "common.h"

extern float fn_800A5064(void*, int, int);
extern int fn_8015D9B0(char*);
extern void fn_8015D940(char*);
extern void fn_8015D95C(char*);
extern float fn_80185B2C(void);
extern void fn_8015C520(char*, float);
extern void fn_8015C63C(char*, float);

void fn_800944B0(char* obj, int unused, char* pos) {
    float dist = fn_800A5064(pos + 0x30, 0, 0);
    int active = dist > 5.0f;
    int playing = fn_8015D9B0(obj);
    float volume;

    if (active && !playing) {
        fn_8015D940(obj);
    } else if (!active && playing) {
        fn_8015D95C(obj);
    }
    if (active) {
        volume = fn_80185B2C() + 0.5f;
        if (dist < 250.0f) {
            volume *= dist / 250.0f;
        }
        fn_8015C520(obj + 0x54, volume);
        fn_8015C63C(obj + 0x54, fn_80185B2C() * 15.0f);
    }
}
