// Finds a node by id and sets the flag of the component at +0x10 of it. Names are guesses.
#include "game/EntityHandle.h"
#include "types.h"

struct Node;
struct NodeLists {
    Node* Find(u32 id) __asm__("_ZN15NodeLists9386604FindEj");  // 0x7100938660
};

void SetComponentFlag(void* component, bool flag) __asm__("Fn_7100938658");  // 0x7100938658

void NodeSetFlag(NodeLists* lists, u32 id, bool flag)
    __asm__("_Z17NodeSetFlag938618P15NodeLists938660jb");  // 0x7100938618

// 0x7100938618
void NodeSetFlag(NodeLists* lists, u32 id, bool flag) {
    if (id == kNullHandle)
        return;
    Node* node = lists->Find(id);
    if (!node)
        return;
    SetComponentFlag((u8*)node + 0x10, flag);
}
