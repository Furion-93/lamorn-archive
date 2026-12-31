#pragma once
// What a component is made from, and the fields that every component starts with. Names are guesses.
#include "types.h"

// as in src/game/ComponentBase.cpp
struct OwnedRef {
    bool owned;  // 0x00, cleared on the source when moved
    u8 _01[7];
    void* ptr;  // 0x08
};

struct ComponentDesc {
    u8 _00[0x18];
    u32 id;            // 0x18
    u8 _1C[0x3C - 0x1C];
    bool flag;         // 0x3C
    u8 _3D[3];
    OwnedRef first;    // 0x40
    OwnedRef second;   // 0x50
};

struct ComponentBase {
    void* vtable;      // 0x00
    OwnedRef first;    // 0x08
    u32 mHandle;       // 0x18
    u8 kind : 3;       // 0x1C
    u8 flag : 1;
    u8 active : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 _1D[3];
    struct Entity* mEntity;  // 0x20
    OwnedRef second;   // 0x28
};

// 0x7100283BC0 (callers use the placeholder name)
void ComponentBaseCtor(ComponentBase* self, ComponentDesc* desc) __asm__("Fn_7100283BC0");
