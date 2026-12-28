// A component of type b75398e2. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentB75398E2Vtable[] __asm__("g_710180E750");  // 0x710180E750
void OnSignal() __asm__("Fn_71002F4620");                            // 0x71002F4620

struct alignas(64) ComponentB75398E2 : Component {
    explicit ComponentB75398E2(ComponentCreateDesc* desc) : Component(desc), mListener(this, OnSignal) {
        vtable = kComponentB75398E2Vtable;
    }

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
    u32 mUnk118 = 0;       // 0x118
    bool mUnk11C = false;  // 0x11C
    u8 _11D[0x120 - 0x11D];
    ComponentInlineArray<0xC> mUnk120;  // 0x120
};
SIZE_ASSERT(ComponentB75398E2, 0x180);

ComponentB75398E2* CreateComponentB75398E2(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE76F0P19ComponentCreateDesc");

// 0x7100CE76F0
ComponentB75398E2* CreateComponentB75398E2(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ComponentB75398E2))) ComponentB75398E2(desc);
}
