// A component of type 9aafcb03. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent9AAFCB03Vtable[] __asm__("g_71017D2890");  // 0x71017D2890
void OnSignal() __asm__("Fn_7100FBD5C4");                            // 0x7100FBD5C4

struct alignas(64) Component9AAFCB03 : Component {
    explicit Component9AAFCB03(ComponentCreateDesc* desc) : Component(desc), mListener(this, OnSignal) {
        vtable = kComponent9AAFCB03Vtable;
    }

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;  // 0x040
    u32 mUnk80 = 0;               // 0x080
    bool mUnk84 = false;          // 0x084
    u8 _085[0x88 - 0x85];
    ComponentInlineArray<0x10, 8> mUnk88;  // 0x088
    bool mUnkB8 = false;                   // 0x0B8
    u8 _0B9[0xC0 - 0xB9];
    u64 mUnkC0[2] = {};             // 0x0C0
    u32 mUnkD0 = 1;                 // 0x0D0
    ComponentEnumRef mUnkD4;        // 0x0D4
    u32 mUnkE8 = kNoHandle;         // 0x0E8
    ComponentTransform mTransform;  // 0x0EC
    bool mUnk11C = true;            // 0x11C
};
SIZE_ASSERT(Component9AAFCB03, 0x140);

Component9AAFCB03* CreateComponent9AAFCB03(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC19B0P19ComponentCreateDesc");

// 0x7100BC19B0
Component9AAFCB03* CreateComponent9AAFCB03(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component9AAFCB03))) Component9AAFCB03(desc);
}
