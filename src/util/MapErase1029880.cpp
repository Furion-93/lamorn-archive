// Removes a node from a map whose values begin with a string (the names of the choices of a selector, see
// ui/EnumSelectorComponent.h, are one). The next node is looked for, but not used. Names are guesses.
#include "memory/Alloc.h"
#include "util/RBTree.h"

struct String;
void ReleaseString(String* string) __asm__("_Z16ReleaseBuf5B5E00P15BufHolder5B5E00");  // 0x71005B5E00

void EraseNode(RBTreeMap* map, RBTreeIter it)
    __asm__("_Z16EraseNode1029880P13BufMap1029880P6RBNodeP12RBTreeAnchor");  // 0x7101029880

// 0x7101029880
void EraseNode(RBTreeMap* map, RBTreeIter it) {
    RBTreeNext(it.mTree, it.mNode);
    RBNode* node = RBTreeErase(&map->mTree, it.mNode);
    ReleaseString((String*)((u8*)node + 0x24));
    Free(node);
    --map->mCount;
}
