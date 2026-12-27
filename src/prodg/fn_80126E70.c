#include "common.h"

typedef struct Sound {
    s32 users;            /* 0x00 */
    s32 unk4;
    s32 unk8;             /* 0x08 */
    s32 unkC;
    char *owner;          /* 0x10 */
    char *name;           /* 0x14 */
    u16 refs;             /* 0x18 */
    u8 unk1A;
    u8 unk1B;
    f32 pos[3];           /* 0x1C */
    char *wavFile;        /* 0x28 */
    f32 unk2C;
    u8 wavCount;          /* 0x30 */
    u8 unk31;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    char *moreWavFiles[4]; /* 0x40 */
    f32 unk50[4];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
} Sound;

typedef struct SoundListNode {
    struct SoundListNode *next;
    Sound *sound;
} SoundListNode;

typedef struct SoundUser {
    u8 pad0[0x6C];
    s32 link[2];          /* 0x6C */
    Sound *sound;         /* 0x74 */
    u8 pad78[0x50];
    f32 unkC8;            /* 0xC8 */
    f32 unkCC[4];         /* 0xCC */
} SoundUser;

typedef struct SoundSource {
    u8 pad0[0xC];
    char *name;
} SoundSource;

typedef struct SoundBank {
    u8 pad0[0x1C];
    char **owner;
} SoundBank;

extern SoundListNode *lbl_8026C620;
extern char lbl_801D1BF8[], lbl_801D1C14[], lbl_801D1C20[], lbl_801D1C28[], lbl_801D1C2C[];
extern char lbl_801D1C40[], lbl_801D1C4C[], lbl_801D1C54[], lbl_801D1C64[], lbl_801D1C70[];
extern char lbl_801D1C78[], lbl_801D1C80[], lbl_801D1C8C[], lbl_801D1C9C[], lbl_801D1CAC[];
extern char lbl_801D1CBC[], lbl_801D1CCC[], lbl_801D1CD8[], lbl_801D1CE8[], lbl_801D1CF4[];
extern char lbl_801D1CFC[], lbl_801D1D0C[], lbl_801D1D1C[], lbl_801D1D2C[], lbl_801D1D3C[];
extern char lbl_801D1D54[], lbl_801D1D60[];

int fn_8013424C(const char *);
int fn_80176368(const char *, const char *);
int fn_801688E8(void *, void *, void *);
Sound *fn_80126E18(void);
int fn_80126D98(Sound *, int, int);
f32 *fn_800AE1D0(SoundSource *, const char *, int);

void fn_80126E70(SoundSource *source, SoundUser *user, SoundBank *bank)
{
    SoundListNode *node;
    Sound *sound;
    f32 *value;
    int i;
    char *name = 0;
    int len;

    for (len = fn_8013424C(source->name) - 1; len > 0; len--) {
        if (source->name[len] == '.') {
            name = &source->name[len + 1];
            break;
        }
    }
    if (!name)
        name = source->name;

    for (node = lbl_8026C620; node; node = node->next) {
        sound = node->sound;
        if (fn_80176368(sound->owner, *bank->owner) == 0 && fn_80176368(sound->name, name) == 0) {
            user->sound = sound;
            sound->refs++;
            fn_801688E8(&sound->unk8, user->link, user);
            return;
        }
    }

    user->sound = fn_80126E18();
    user->sound->owner = *bank->owner;
    user->sound->name = name;
    user->sound->refs = 1;
    user->sound->unk1A = 0;
    user->sound->unk8 = 0;
    fn_801688E8(&user->sound->unk8, user->link, user);
    user->sound->unk1B = *fn_800AE1D0(source, lbl_801D1BF8, 0);
    fn_80126D98(user->sound, 4, 0);
    fn_80126D98(user->sound, 8, 0);
    fn_80126D98(user->sound, 0x10, 0);
    fn_80126D98(user->sound, 0x20, 0);
    fn_80126D98(user->sound, 0x40, 0);
    fn_80126D98(user->sound, 0x80, 0);
    fn_80126D98(user->sound, 1, 0);
    fn_80126D98(user->sound, 2, 0);
    fn_80126D98(user->sound, 0x100, 0);
    fn_80126D98(user->sound, 0x200, 0);
    {
        char key[] = "wavfile1";

        user->sound->wavFile = *(char **)fn_800AE1D0(source, key, 0);
        for (i = 0; i < 4; i++) {
            key[7] = '2' + i;
            user->sound->moreWavFiles[i] = *(char **)fn_800AE1D0(source, key, 0);
        }
    }
    user->sound->wavCount = 5;
    for (i = 4; i > 0; i--) {
        if (fn_8013424C(user->sound->moreWavFiles[i - 1]) == 0)
            user->sound->wavCount = i;
    }
    if (*fn_800AE1D0(source, lbl_801D1C14, 0) == 0.0f) {
        fn_80126D98(user->sound, 1, 1);
        fn_80126D98(user->sound, 2, 0);
    }
    if (*fn_800AE1D0(source, lbl_801D1C14, 0) == 1.0f) {
        fn_80126D98(user->sound, 1, 1);
        fn_80126D98(user->sound, 2, 1);
    }
    if (*fn_800AE1D0(source, lbl_801D1C14, 0) == 2.0f) {
        fn_80126D98(user->sound, 1, 0);
        fn_80126D98(user->sound, 2, 1);
    }
    if (*fn_800AE1D0(source, lbl_801D1C20, 0) != 0.0f)
        fn_80126D98(user->sound, 4, 1);
    if (fn_800AE1D0(source, lbl_801D1C28, 0) && *fn_800AE1D0(source, lbl_801D1C28, 0) != 0.0f)
        fn_80126D98(user->sound, 8, 1);
    if (fn_800AE1D0(source, lbl_801D1C2C, 0) && *fn_800AE1D0(source, lbl_801D1C2C, 0) != 0.0f)
        fn_80126D98(user->sound, 0x10, 1);
    if (fn_800AE1D0(source, lbl_801D1C40, 0) && *fn_800AE1D0(source, lbl_801D1C40, 0) != 0.0f)
        fn_80126D98(user->sound, 0x20, 1);
    if (fn_800AE1D0(source, lbl_801D1C4C, 0) && *fn_800AE1D0(source, lbl_801D1C4C, 0) != 0.0f)
        fn_80126D98(user->sound, 0x100, 1);
    if (fn_800AE1D0(source, lbl_801D1C54, 0) && *fn_800AE1D0(source, lbl_801D1C54, 0) != 0.0f)
        fn_80126D98(user->sound, 0x200, 1);
    if (fn_800AE1D0(source, lbl_801D1C64, 0) && *fn_800AE1D0(source, lbl_801D1C64, 0) != 0.0f)
        fn_80126D98(user->sound, 0x40, 1);
    if (fn_800AE1D0(source, lbl_801D1C70, 0) && *fn_800AE1D0(source, lbl_801D1C78, 0) != 0.0f)
        fn_80126D98(user->sound, 0x80, 1);
    user->sound->unk6C = *fn_800AE1D0(source, lbl_801D1C80, 0);
    user->sound->unk70 = *fn_800AE1D0(source, lbl_801D1C8C, 0);
    user->sound->unk74 = *fn_800AE1D0(source, lbl_801D1C9C, 0);
    user->sound->unk78 = *fn_800AE1D0(source, lbl_801D1CAC, 0);
    user->sound->unk7C = *fn_800AE1D0(source, lbl_801D1CBC, 0);
    user->sound->unk80 = *fn_800AE1D0(source, lbl_801D1CCC, 0);
    user->sound->unk84 = *fn_800AE1D0(source, lbl_801D1CD8, 0);
    user->sound->unk88 = *fn_800AE1D0(source, lbl_801D1CE8, 0);
    user->sound->unk3C = *fn_800AE1D0(source, lbl_801D1CF4, 0);
    user->sound->unk60 = *fn_800AE1D0(source, lbl_801D1CFC, 0);
    user->sound->unk38 = *fn_800AE1D0(source, lbl_801D1D0C, 0);
    user->sound->unk34 = *fn_800AE1D0(source, lbl_801D1D1C, 0);
    user->sound->unk64 = *fn_800AE1D0(source, lbl_801D1D2C, 0);
    user->sound->unk68 = *fn_800AE1D0(source, lbl_801D1D3C, 0);
    user->sound->unk2C = 0.0f;
    for (i = 0; i < 4; i++)
        user->sound->unk50[i] = 0.0f;
    user->unkC8 = 0.0f;
    for (i = 0; i < 4; i++)
        user->unkCC[i] = 0.0f;
    user->sound->unk31 = *fn_800AE1D0(source, lbl_801D1D54, 0);
    value = fn_800AE1D0(source, lbl_801D1D60, 0);
    if (value) {
        user->sound->pos[0] = value[0];
        user->sound->pos[1] = value[1];
        user->sound->pos[2] = value[2];
    }
}
