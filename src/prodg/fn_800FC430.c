#include "common.h"

extern void fn_800FC388(int, int);
extern int lbl_802215F8[];
extern int lbl_80220184[];
extern void fn_800CC738(void);
extern void fn_800CC7A8(void);
extern int lbl_8022172C[];
void fn_800FC430(int i,int a,int b,int j){
 if(lbl_8022172C[i]==0){
  fn_800FC388(a,lbl_802215F8[j]);
  fn_800FC388(b,0);
 }
 if(lbl_8022172C[i]==1){
  fn_800FC388(a,0);
  fn_800FC388(b,lbl_802215F8[j]);
 }
}
