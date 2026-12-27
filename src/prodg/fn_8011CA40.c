#include "common.h"

typedef struct List_8011CA40 { void *head; void *tail; int count; } List_8011CA40;
extern List_8011CA40 lbl_80226188;
extern void fn_8011BE9C(void *);
void fn_8011CA40(void)
{
  while (lbl_80226188.head != 0)
    fn_8011BE9C(lbl_80226188.head);
}
