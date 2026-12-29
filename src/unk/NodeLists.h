#pragma once
// Nodes with a component in them, found by id. Names are guesses.
#include "types.h"

struct Node {
    u8 _00[0x10];
    u8 mComponent[1];  // 0x10, the real size is not known
};

struct NodeLists {
    Node* Find(u32 id) __asm__("_ZN15NodeLists9386604FindEj");  // 0x7100938660
};
