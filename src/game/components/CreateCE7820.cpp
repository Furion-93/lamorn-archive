// A component of type 0xC457047A. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentC457047AVtable[] __asm__("g_7101811168");  // 0x7101811168

struct alignas(64) ComponentC457047A : Component {
    explicit ComponentC457047A(ComponentCreateDesc* desc) : Component(desc, kComponentC457047AVtable) {}

    u64 mUnk38[2] = {};  // 0x38
    u32 mUnk48 = 1;      // 0x48
    u8 _4C[0x50 - 0x4C];
    u64 mUnk50 = 0;  // 0x50
    u32 mUnk58 = 0;  // 0x58
    u8 _5C[0x60 - 0x5C];
    u64 mUnk60[3] = {};                          // 0x60
    u32 mUnk78 = 0;                              // 0x78
    ComponentEnumRef mUnk7C = kComponentNoEnum;  // 0x7C
};
SIZE_ASSERT(ComponentC457047A, 0xC0);

ComponentC457047A* CreateComponentC457047A(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE7820P19ComponentCreateDesc");

// 0x7100CE7820
ComponentC457047A* CreateComponentC457047A(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ComponentC457047A))) ComponentC457047A(desc);  // count 100000 // inline ComponentAlloc
}
