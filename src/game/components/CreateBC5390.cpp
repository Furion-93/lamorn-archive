// A component of type 5904644c. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent5904644CVtable[] __asm__("g_71017CB4B0");  // 0x71017CB4B0
void OnSignal() __asm__("Fn_7100F65B94");                            // 0x7100F65B94

struct alignas(64) Component5904644C : Component {
    explicit Component5904644C(ComponentCreateDesc* desc) : Component(desc, kComponent5904644CVtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                                                                     // 0x40
    u64 mUnk80 = 0;                                                                                  // 0x80
    u32 mUnk88[6] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x88
    u64 mUnkA0 = 0;                                                                                  // 0xA0
    u32 mUnkA8[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};                            // 0xA8
    s32 mUnkB8 = -2;                                                                                 // 0xB8
    bool mUnkBC = false;                                                                             // 0xBC
    bool mUnkBD = false;                                                                             // 0xBD
};
SIZE_ASSERT(Component5904644C, 0xC0);

Component5904644C* CreateComponent5904644C(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC5390P19ComponentCreateDesc");

// 0x7100BC5390
Component5904644C* CreateComponent5904644C(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component5904644C))) Component5904644C(desc);
}
