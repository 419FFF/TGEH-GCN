#include "common.h"

extern int lbl_8026C110;
extern char lbl_801C86B0[], lbl_801C86B4[], lbl_801C8638[], lbl_801C8640[], lbl_801C8648[], lbl_801C86BC[], lbl_801C8650[];
extern char lbl_801C86C4[], lbl_801C86CC[], lbl_801C86D4[], lbl_801C86DC[], lbl_801C86E4[], lbl_801C86EC[], lbl_801C86F4[];
extern char lbl_801C86FC[], lbl_801C8708[], lbl_801C8710[], lbl_801C871C[], lbl_801C8724[], lbl_801C8730[], lbl_801C8738[];
extern char lbl_801C8744[], lbl_801C874C[], lbl_801C8754[], lbl_801C8760[], lbl_801C8768[], lbl_801C8770[], lbl_801C8778[];
extern char lbl_801C8784[], lbl_801C8788[], lbl_801C8790[], lbl_801C879C[], lbl_801C87A8[], lbl_801C87B4[];
void fn_800C45B0(void), fn_800C45F8(void), fn_800C2F8C(void), fn_800C3448(void), fn_800C3468(void), fn_800C3CF4(void);
void fn_800C3E80(void), fn_800C3FBC(void), fn_800C41B0(void), fn_800C41B4(void), fn_800C2FC8(void), fn_800C300C(void);
void fn_800C3050(void), fn_800C3094(void), fn_800C30D8(void), fn_800C311C(void), fn_800C3160(void), fn_800C33D0(void);
void fn_800C3538(void), fn_800C3570(void), fn_800C35B4(void), fn_800C3848(void), fn_800C3D14(void), fn_800C3DBC(void);
void fn_800C3D4C(void), fn_800C3D84(void), fn_800C3DF4(void), fn_800C3EA0(void), fn_800C3ED8(void), fn_800C3EE4(void);
void fn_800C3F28(void), fn_800C4014(void), fn_800C404C(void), fn_800C4088(void), fn_800C4154(void), fn_800C40E4(void);
void fn_800C42D0(void), fn_800C4270(void), fn_800C4314(void), fn_800C4370(void), fn_800C453C(void);
void fn_8015EDCC(const char *name, void (*init)(void), void (*term)(void));
int fn_80164C20(int parent, const char *name, void (*ctor)(void), void (*dtor)(void));
void fn_80164E1C(int cls, const char *name, void (*fn)(void));

void fn_800C4748(void)
{
    int duck;
    int bat;
    int train;
    int skel;
    int cart;

    fn_8015EDCC(lbl_801C86B0, fn_800C45B0, fn_800C45F8);
    lbl_8026C110 = fn_80164C20(0, lbl_801C86B4, fn_800C2F8C, 0);
    duck = fn_80164C20(lbl_8026C110, lbl_801C8638, fn_800C3448, fn_800C3468);
    bat = fn_80164C20(lbl_8026C110, lbl_801C8640, fn_800C3CF4, 0);
    train = fn_80164C20(lbl_8026C110, lbl_801C8648, fn_800C3E80, 0);
    skel = fn_80164C20(lbl_8026C110, lbl_801C86BC, fn_800C3FBC, 0);
    cart = fn_80164C20(lbl_8026C110, lbl_801C8650, fn_800C41B0, fn_800C41B4);
    fn_80164E1C(lbl_8026C110, lbl_801C86C4, 0);
    fn_80164E1C(lbl_8026C110, lbl_801C86CC, fn_800C2FC8);
    fn_80164E1C(lbl_8026C110, lbl_801C86D4, fn_800C300C);
    fn_80164E1C(lbl_8026C110, lbl_801C86DC, fn_800C3050);
    fn_80164E1C(lbl_8026C110, lbl_801C86E4, fn_800C3094);
    fn_80164E1C(lbl_8026C110, lbl_801C86EC, fn_800C30D8);
    fn_80164E1C(lbl_8026C110, lbl_801C86F4, fn_800C311C);
    fn_80164E1C(lbl_8026C110, lbl_801C86FC, fn_800C3160);
    fn_80164E1C(lbl_8026C110, lbl_801C8708, fn_800C33D0);
    fn_80164E1C(duck, lbl_801C8710, fn_800C3538);
    fn_80164E1C(duck, lbl_801C86CC, 0);
    fn_80164E1C(duck, lbl_801C871C, fn_800C3570);
    fn_80164E1C(duck, lbl_801C8724, fn_800C35B4);
    fn_80164E1C(duck, lbl_801C8730, fn_800C3848);
    fn_80164E1C(bat, lbl_801C8738, fn_800C3D14);
    fn_80164E1C(bat, lbl_801C8744, fn_800C3DBC);
    fn_80164E1C(bat, lbl_801C8650, fn_800C3D4C);
    fn_80164E1C(bat, lbl_801C8638, fn_800C3D84);
    fn_80164E1C(bat, lbl_801C874C, fn_800C3DF4);
    fn_80164E1C(train, lbl_801C8754, fn_800C3EA0);
    fn_80164E1C(train, lbl_801C8760, fn_800C3ED8);
    fn_80164E1C(train, lbl_801C8768, fn_800C3EE4);
    fn_80164E1C(train, lbl_801C8770, fn_800C3F28);
    fn_80164E1C(skel, lbl_801C8778, fn_800C4014);
    fn_80164E1C(skel, lbl_801C8744, fn_800C404C);
    fn_80164E1C(skel, lbl_801C8784, fn_800C4088);
    fn_80164E1C(skel, lbl_801C8788, fn_800C4154);
    fn_80164E1C(skel, lbl_801C8790, fn_800C40E4);
    fn_80164E1C(cart, lbl_801C879C, fn_800C42D0);
    fn_80164E1C(cart, lbl_801C87A8, fn_800C4270);
    fn_80164E1C(cart, lbl_801C86CC, fn_800C4314);
    fn_80164E1C(cart, lbl_801C86FC, fn_800C4370);
    fn_80164E1C(cart, lbl_801C87B4, fn_800C453C);
}
