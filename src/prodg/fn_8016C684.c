#include "common.h"

typedef struct {
    int unk0;
    int unk4;
} Shader_8016C684;

typedef struct {
    char pad0[0xB0];
    Shader_8016C684* shader;
} Obj_8016C684;

char* fn_801341C8(char*, const char*);
char* fn_80134454(const char*, const char*);
int fn_80176368(const char*, const char*);

void fn_8016C684(Obj_8016C684* obj, char** name)
{
    char buf[128];

    if (obj->shader) {
        char* s;
        int i;

        fn_801341C8(buf, *name);
        s = buf;
        i = 0;

        do {
            char* end;
            int value;

            while (*s == ' ') {
                s++;
            }
            end = fn_80134454(s, ",");
            if (end) {
                while (*(signed char*)end == ' ' || *(signed char*)end == ',') {
                    end--;
                }
                end++;
                *end = 0;
            }
            if (!fn_80176368(s, "C1")) {
                value = 0;
                if (i == 0) {
                    obj->shader->unk4 = 0;
                }
            } else if (!fn_80176368(s, "T1")) {
                value = 1;
            } else if (!fn_80176368(s, "T1_X_T2")) {
                value = 4;
            } else if (!fn_80176368(s, "T1_P_T2")) {
                value = 11;
            } else if (!fn_80176368(s, "T1_X_C1")) {
                value = 2;
            } else if (!fn_80176368(s, "T1_X_C1_P_C2")) {
                value = 5;
            } else if (!fn_80176368(s, "T1_X_C1_P_T2")) {
                value = 6;
            } else if (!fn_80176368(s, "T1_X_C1_X_T2")) {
                value = 7;
            } else if (!fn_80176368(s, "T1_X_C1_X_2")) {
                value = 8;
            } else if (!fn_80176368(s, "T1_X_C1_X_4")) {
                value = 9;
            } else if (!fn_80176368(s, "T1_X_A_T2_X_IA_X_C1")) {
                value = 10;
            } else if (!fn_80176368(s, "T1_X_T2_X_2")) {
                value = 12;
            } else if (!fn_80176368(s, "T1_P_C1_X_T2_X_2")) {
                value = 23;
            } else if (!fn_80176368(s, "MILOPAINT")) {
                value = 14;
            } else if (!fn_80176368(s, "T1_X_LIGHTMAP")) {
                value = 15;
            } else if (!fn_80176368(s, "T1_X_C1_P_T2_X_C1")) {
                value = 16;
            } else if (!fn_80176368(s, "T1_X_C1_CEL_OUTLINE")) {
                value = 18;
            } else if (!fn_80176368(s, "T1_X_IA2_X_C1_P_T2_X_A2")) {
                value = 19;
            } else if (!fn_80176368(s, "T1_X_C1_X_2_P_T2")) {
                value = 20;
            } else if (!fn_80176368(s, "T1_X_IA2_P_T3_X_A2_X_C1_X_2")) {
                value = 22;
            } else if (!fn_80176368(s, "T1_X_C1_X_IT2")) {
                value = 24;
            } else if (!fn_80176368(s, "dontcare")) {
                value = 25;
            }
            if (i == 0) {
                obj->shader->unk0 = value;
            } else {
                obj->shader->unk4 = value;
            }
            s = end;
            if (end) {
                s++;
            }
            i++;
        } while (s);
    }
}
