#include "common.h"

typedef struct {
    int unk_0x0[3];
    unsigned int used;
    char *data;
} StringBlock;
typedef struct StringNode {
    struct StringNode *next;
    int unk_0x4;
    StringBlock *block;
} StringNode;
typedef struct {
    unsigned int blockSize;
    StringNode *head;
} StringPool;
extern int fn_8013424C(const char *);
extern void *fn_80169720(unsigned int, int, int);
extern void fn_80168888(void *, void *, void *);
extern void fn_80133DD8();

char *fn_8012B03C(StringPool *pool, const char *str)
{
    unsigned int len = fn_8013424C(str) + 1;
    StringNode *node;
    StringBlock *block;

    for (node = pool->head; node; node = node->next) {
        block = node->block;
        if (block->used + len < pool->blockSize) {
            break;
        }
    }
    if (!node) {
        block = fn_80169720(sizeof(StringBlock), 1, 1);
        fn_80168888(&pool->head, block, block);
        block->data = fn_80169720(pool->blockSize, 1, 1);
        block->used = 0;
    }
    fn_80133DD8(block->data + block->used, str, len);
    block->used += len;
    return block->data + block->used - len;
}
