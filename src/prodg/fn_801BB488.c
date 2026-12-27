#include "common.h"

extern unsigned lbl_80269B00[][68];
extern void fn_801B98E8(void);
extern void fn_801B97A8(void);
extern int fn_801B3FE0(int,void (*)(void));
extern int fn_801B3EAC(int,void (*)(void));
void fn_801BB488(unsigned *range,unsigned char value,unsigned char data[][64][64])
{
    unsigned x,y,z;
    for(x=range[0];x<range[1];x++)
        for(y=range[2];y<range[3];y++)
            for(z=range[4];z<range[5];z++)
                data[x][y][z]=value;
}
