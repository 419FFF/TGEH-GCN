#ifndef DSP_TASK_H
#define DSP_TASK_H

typedef struct DSPTask801B DSPTask801B;
typedef void (*DSPCallback801B)(void*);

struct DSPTask801B {
    unsigned long state;
    unsigned long priority;
    unsigned long flags;
    unsigned char unkC[0x1C];
    DSPCallback801B initCb;
    DSPCallback801B resCb;
    DSPCallback801B doneCb;
    DSPCallback801B reqCb;
    DSPTask801B* next;
    DSPTask801B* prev;
};

typedef struct {
    unsigned char unk0[0x2C8];
} Context801B;

#endif
