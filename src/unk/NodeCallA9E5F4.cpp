// Finds a node by id and forwards a call to the component at +0x10 of it; false for an invalid id or
// a missing node. Names are guesses.
#include "types.h"

struct Node938660;
struct NodeLists938660 {
    Node938660* Find(u32 id);  // 0x7100938660
};

bool ComponentCallA9E638(void* component, void* arg) __asm__("Fn_7100A9E638");  // 0x7100A9E638

bool NodeCallA9E5F4(NodeLists938660* lists, u32 id, void* arg);  // 0x7100A9E5F4

// 0x7100A9E5F4
bool NodeCallA9E5F4(NodeLists938660* lists, u32 id, void* arg) {
    if (id == 0xFFFFFFFF)
        return false;
    Node938660* node = lists->Find(id);
    if (!node)
        return false;
    return ComponentCallA9E638((u8*)node + 0x10, arg);
}
