// A component of type 0xA10BAA67. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentA10BAA67Vtable[] __asm__("g_71017D48A0");  // 0x71017D48A0
void OnSignal() __asm__("Fn_7100C2F578");                            // 0x7100C2F578

struct alignas(64) ComponentA10BAA67 : Component {
    explicit ComponentA10BAA67(ComponentCreateDesc* desc) : Component(desc, kComponentA10BAA67Vtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    ComponentGuid mUnk80;         // 0x80
    bool mUnk90 = true;           // 0x90
    bool mUnk91 = false;          // 0x91
    bool mUnk92 = false;          // 0x92
    u8 _93[0x98 - 0x93];
    u64 mUnk98[2] = {};  // 0x98
};
SIZE_ASSERT(ComponentA10BAA67, 0xC0);

ComponentA10BAA67* CreateComponentA10BAA67(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC0E20P19ComponentCreateDesc");

// 0x7100BC0E20
ComponentA10BAA67* CreateComponentA10BAA67(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ComponentA10BAA67))) ComponentA10BAA67(desc);  // count 100000 // inline ComponentAlloc
}
