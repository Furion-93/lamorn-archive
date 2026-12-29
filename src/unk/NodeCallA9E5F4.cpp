// Finds a node by id and forwards a call to the component in it; false for an invalid id or
// a missing node. Names are guesses.
#include "game/EntityHandle.h"
#include "types.h"

struct Node {
    u8 _00[0x10];
    u8 mComponent[1];  // 0x10, the real size is not known
};
struct NodeLists {
    Node* Find(u32 id) __asm__("_ZN15NodeLists9386604FindEj");  // 0x7100938660
};

bool ComponentCall(void* component, void* arg) __asm__("Fn_7100A9E638");  // 0x7100A9E638

bool NodeCall(NodeLists* lists, u32 id, void* arg)
    __asm__("_Z14NodeCallA9E5F4P15NodeLists938660jPv");  // 0x7100A9E5F4

// 0x7100A9E5F4
bool NodeCall(NodeLists* lists, u32 id, void* arg) {
    if (id == kNullHandle)
        return false;
    Node* node = lists->Find(id);
    if (!node)
        return false;
    return ComponentCall(node->mComponent, arg);
}
