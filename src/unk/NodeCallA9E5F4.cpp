// Finds a node by id and forwards a call to the component at +0x10 of it; false for an invalid id or
// a missing node. Names are guesses.
#include "types.h"

struct Node;
struct NodeLists938660 {
    Node* Find(u32 id) __asm__("_ZN15NodeLists9386604FindEj");  // 0x7100938660
};

bool ComponentCall(void* component, void* arg) __asm__("Fn_7100A9E638");  // 0x7100A9E638

bool NodeCall(NodeLists938660* lists, u32 id, void* arg)
    __asm__("_Z14NodeCallA9E5F4P15NodeLists938660jPv");  // 0x7100A9E5F4

// 0x7100A9E5F4
bool NodeCall(NodeLists938660* lists, u32 id, void* arg) {
    if (id == 0xFFFFFFFF)
        return false;
    Node* node = lists->Find(id);
    if (!node)
        return false;
    return ComponentCall((u8*)node + 0x10, arg);
}
