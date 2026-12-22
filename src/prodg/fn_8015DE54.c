#include "common.h"

void fn_8015DE54(int self, int value) { int f=*(int *)(*(int *)(self+0x50)+0x144); if(f) { ((void (*)(int,int))f)(self,value); } else { *(int *)(self+0x17c)=value; } }
