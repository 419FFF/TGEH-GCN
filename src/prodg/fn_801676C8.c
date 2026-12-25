#include "common.h"

typedef struct { u8 pad0[0x30]; void *data; } Img_801676C8;
extern char *fn_801341C8(char *, const char *);
extern u32 fn_8013424C(const char *);
extern char *fn_80134090(char *, const char *);
extern s32 fn_80183D48(const char *);
extern void *fn_80165320(const char *);
extern void *fn_80192D50(void *);
extern void fn_80165504(void *);
extern void fn_80169E14(void);
extern Img_801676C8 *fn_80176DD4(const char *);
extern void fn_80167278(Img_801676C8 *, s32, s32, s32);
extern void fn_80169E54(void);
extern void *fn_80192B9C(Img_801676C8 *);
extern void fn_80169C38(void *);
void *fn_801676C8(const char *name) {
    char buf[0x100];
    void *h;
    void *tex;
    Img_801676C8 *img;

    fn_801341C8(buf, name);
    buf[fn_8013424C(buf) - 3] = 0;
    fn_80134090(buf, "btga");
    if (fn_80183D48(buf)) {
        h = fn_80165320(buf);
        tex = fn_80192D50(h);
        fn_80165504(h);
        return tex;
    }
    fn_80169E14();
    img = fn_80176DD4(name);
    return img ? ({
        fn_80167278(img, 1, 1, 0x20);
        fn_80169E54();
        tex = fn_80192B9C(img);
        fn_80169C38(img->data);
        fn_80169C38(img);
        tex;
    }) : ({
        fn_80169E54();
        (void *)0;
    });
}
