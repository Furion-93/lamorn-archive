// Makes a Component9AAFCB03 (Component9AAFCB03.h). Names are guesses.
#include "Component9AAFCB03.h"

extern const u8 kComponent9AAFCB03Vtable[] __asm__("g_71017D2890");  // 0x71017D2890
void OnSignal() __asm__("Fn_7100FBD5C4");                            // 0x7100FBD5C4

[[gnu::always_inline]] inline Component9AAFCB03::Component9AAFCB03(ComponentCreateDesc* desc)
    : Component(desc, kComponent9AAFCB03Vtable), mListener(this, OnSignal) {
    mTransform = kIdentityTransform;
}

Component9AAFCB03* CreateComponent9AAFCB03(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC19B0P19ComponentCreateDesc");

// 0x7100BC19B0
Component9AAFCB03* CreateComponent9AAFCB03(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(Component9AAFCB03))) Component9AAFCB03(desc);  // count 100000 // inline ComponentAlloc
}
