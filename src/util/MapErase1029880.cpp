// Erases one node of a map whose values hold a shared buffer (the iterator's successor is computed
// and dropped, as an erase(iterator) returning the next one). Names are guesses.
#include "util/RBTree.h"

void Free(void* ptr);  // 0x7100002A38
struct BufHolder5B5E00;
void ReleaseBuf5B5E00(BufHolder5B5E00* h);  // 0x71005B5E00

struct BufMap1029880 {
    u32 unk00;
    s32 mCount;            // 0x04
    RBTreeAnchor mTree;    // 0x08
};

void EraseNode1029880(BufMap1029880* map, RBNode* node, RBTreeAnchor* itTree);  // 0x7101029880

// 0x7101029880
void EraseNode1029880(BufMap1029880* map, RBNode* node, RBTreeAnchor* itTree) {
    RBTreeNext(itTree, node);
    RBNode* n = RBTreeErase(&map->mTree, node);
    ReleaseBuf5B5E00((BufHolder5B5E00*)((u8*)n + 0x24));
    Free(n);
    --map->mCount;
}
