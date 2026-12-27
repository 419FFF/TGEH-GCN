#include "common.h"

void fn_8015F8E8(void *);
void fn_8015F78C(void *);
extern void *lbl_8026CB4C;
char *fn_8016EBC8(void *,void *,int);
void *fn_8015F140(void *,int);
void *fn_8015F428(void *);
int fn_80133074(char *);
double fn_80133050(char *);
void fn_8016D7FC(float (*v)[3],char **args) {
 int i=fn_80133074(args[0]);
 v[i][0]=fn_80133050(args[1]);
 v[i][1]=fn_80133050(args[2]);
 v[i][2]=fn_80133050(args[3]);
}
int fn_80133074(char *);
