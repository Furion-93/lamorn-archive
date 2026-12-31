// A component of type 0xB75398E2. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentB75398E2Vtable[] __asm__("g_710180E750");  // 0x710180E750
void OnSignal() __asm__("Fn_71002F4620");                            // 0x71002F4620

struct alignas(64) ComponentB75398E2 : Component {
    [[gnu::always_inline]] ComponentB75398E2(ComponentCreateDesc* desc) : Component(desc, kComponentB75398E2Vtable), mListener(this, OnSignal) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;  // 0x040
    u64 mUnk80[8] = {};           // 0x080
    u32 mUnkC0 = 0;               // 0x0C0
    bool mUnkC4 = false;          // 0x0C4
    u8 _0C5[0xC8 - 0xC5];
    ComponentInlineArray<0x10, 8> mUnkC8;  // 0x0C8
    u8 _0F8[0x110 - 0xF8];
    bool mUnk110 = false;  // 0x110
    u8 _111[0x118 - 0x111];
    ComponentTrackedArray<ComponentInlineArray<0xC>> mUnk118;  // 0x118
};
SIZE_ASSERT(ComponentB75398E2, 0x180);

ComponentB75398E2* CreateComponentB75398E2(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE76F0P19ComponentCreateDesc");

// 0x7100CE76F0
ComponentB75398E2* CreateComponentB75398E2(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(ComponentB75398E2))) ComponentB75398E2(desc);  // count 100000 // inline ComponentAlloc
}
