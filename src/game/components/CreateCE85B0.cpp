// A component of type 85095fdd. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent85095FDDVtable[] __asm__("g_710180FC68");  // 0x710180FC68
void OnSignal() __asm__("Fn_7100CD51D8");                            // 0x7100CD51D8
void OnSignal2() __asm__("Fn_7100CD5404");                           // 0x7100CD5404
void OnSignal3() __asm__("Fn_7100CD5634");                           // 0x7100CD5634

struct alignas(64) Component85095FDD : Component {
    explicit Component85095FDD(ComponentCreateDesc* desc)
        : Component(desc),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2),
          mListener3(this, OnSignal3) {
        vtable = kComponent85095FDDVtable;
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;   // 0x40
    ComponentListener mListener2;  // 0x80
    ComponentListener mListener3;  // 0xC0
};
SIZE_ASSERT(Component85095FDD, 0x100);

Component85095FDD* CreateComponent85095FDD(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE85B0P19ComponentCreateDesc");

// 0x7100CE85B0
Component85095FDD* CreateComponent85095FDD(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component85095FDD))) Component85095FDD(desc);
}
