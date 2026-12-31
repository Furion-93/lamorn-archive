// Makes a Component670C42C9 (Component670C42C9.h). Names are guesses.
#include "Component670C42C9.h"

extern const u8 kComponent670C42C9Vtable[] __asm__("g_7101811830");  // 0x7101811830
void OnSignal() __asm__("Fn_7101293290");                            // 0x7101293290
void OnSignal2() __asm__("Fn_7100CEDB5C");                           // 0x7100CEDB5C
void OnSignal3() __asm__("Fn_7100CEDC20");                           // 0x7100CEDC20

inline Component670C42C9::Component670C42C9(ComponentCreateDesc* desc)
    : Component(desc, kComponent670C42C9Vtable),
      mListener(this, OnSignal),
      mListener2(this, OnSignal2),
      mListener3(this, OnSignal3) {}

Component670C42C9* CreateComponent670C42C9(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE7C20P19ComponentCreateDesc");

// 0x7100CE7C20
Component670C42C9* CreateComponent670C42C9(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component670C42C9))) Component670C42C9(desc);  // count 100000 // inline ComponentAlloc
}
