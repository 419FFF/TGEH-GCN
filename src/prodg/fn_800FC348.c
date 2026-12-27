#include "common.h"

extern int lbl_80220184;
extern void fn_800CC738(void);
extern void fn_800CC7A8(void);
extern int lbl_802215AC[], lbl_802215F8[];
extern void fn_80170440(int,int);
void fn_800FC348(int i,int value){
 lbl_802215F8[i]=value;
 fn_80170440(lbl_802215AC[i],value);
}
extern int lbl_802216AC[];
extern float lbl_802216E0[], lbl_80221710;
extern float lbl_801CDB18, lbl_801CDB1C, lbl_801CDB20, lbl_801CDB24;
extern int lbl_8022172C[];
