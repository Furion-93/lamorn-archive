// Finds a node by id and sets the flag of the component at +0x10 of it. Names are guesses.
#include "types.h"

struct Node938660;
struct NodeLists938660 {
    Node938660* Find(u32 id);  // 0x7100938660
};

void SetComponentFlag938658(void* component, bool flag) __asm__("Fn_7100938658");  // 0x7100938658

void NodeSetFlag938618(NodeLists938660* lists, u32 id, bool flag);  // 0x7100938618

// 0x7100938618
void NodeSetFlag938618(NodeLists938660* lists, u32 id, bool flag) {
    if (id == 0xFFFFFFFF)
        return;
    Node938660* node = lists->Find(id);
    if (!node)
        return;
    SetComponentFlag938658((u8*)node + 0x10, flag);
}
