// Gives the nodes of a tree back to the heap; their values begin with a string (util/RBTree.h, the set of
// StringSetRead.cpp is one). Names are guesses.
#include "util/Heap.h"
#include "util/RBTree.h"

struct Buffer {
    char unk00[8];
    int refCount;  // 0x08, atomic
};

struct StringNode {
    u8 _00[0x1C];
    typedef const char* Chars __attribute__((aligned(4)));
    typedef Buffer* BufferPtr __attribute__((aligned(4)));
    Chars mString;      // 0x1C
    BufferPtr mBuffer;  // 0x24
};

// 0x71002A9728
void FreeStringTree(RBTreeMap* map, RBNode* node) {
    if (node->left)
        FreeStringTree(map, node->left);
    if (node->right)
        FreeStringTree(map, node->right);
    StringNode* value = (StringNode*)node;
    Buffer* buffer = value->mBuffer;
    if (buffer) {
        if (__atomic_fetch_sub(&buffer->refCount, 1, __ATOMIC_ACQ_REL) == 1 && value->mBuffer)  // count 400
            HeapFree(value->mBuffer);  // count 400
    }
    HeapFree(node);
}
