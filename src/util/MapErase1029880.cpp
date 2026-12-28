// Erases one node of a map whose values hold a shared buffer (the iterator's successor is computed
// and dropped, as an erase(iterator) returning the next one). Names are guesses.
#include "util/RBTree.h"

void Free(void* ptr);  // 0x7100002A38
struct BufHolder;
void ReleaseString(BufHolder* h) __asm__("_Z16ReleaseBuf5B5E00P15BufHolder5B5E00");  // 0x71005B5E00

struct BufMap {
    u32 unk00;
    s32 mCount;            // 0x04
    RBTreeAnchor mTree;    // 0x08
};

void EraseNode(BufMap* map, RBNode* node, RBTreeAnchor* itTree)
    __asm__("_Z16EraseNode1029880P13BufMap1029880P6RBNodeP12RBTreeAnchor");  // 0x7101029880

// 0x7101029880
void EraseNode(BufMap* map, RBNode* node, RBTreeAnchor* itTree) {
    RBTreeNext(itTree, node);
    RBNode* n = RBTreeErase(&map->mTree, node);
    ReleaseString((BufHolder*)((u8*)n + 0x24));
    Free(n);
    --map->mCount;
}
