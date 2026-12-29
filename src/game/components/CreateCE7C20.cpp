// A component of type 0x670C42C9. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent670C42C9Vtable[] __asm__("g_7101811830");  // 0x7101811830
void OnSignal() __asm__("Fn_7101293290");                            // 0x7101293290
void OnSignal2() __asm__("Fn_7100CEDB5C");                           // 0x7100CEDB5C
void OnSignal3() __asm__("Fn_7100CEDC20");                           // 0x7100CEDC20

struct alignas(64) Component670C42C9 : Component {
    explicit Component670C42C9(ComponentCreateDesc* desc)
        : Component(desc, kComponent670C42C9Vtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2),
          mListener3(this, OnSignal3) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;   // 0x040
    ComponentListener mListener2;  // 0x080
    ComponentListener mListener3;  // 0x0C0
    u64 mUnk100[7] = {};           // 0x100
    u32 mUnk138 = kNullHandle;     // 0x138
};
SIZE_ASSERT(Component670C42C9, 0x140);

Component670C42C9* CreateComponent670C42C9(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE7C20P19ComponentCreateDesc");

// 0x7100CE7C20
Component670C42C9* CreateComponent670C42C9(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component670C42C9))) Component670C42C9(desc);  // count 100000 // inline ComponentAlloc
}
