// A component of type 01b1ebdd. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent01B1EBDDVtable[] __asm__("g_71017CB870");  // 0x71017CB870
void OnSignal() __asm__("Fn_71002E7454");                            // 0x71002E7454

struct alignas(64) Component01B1EBDD : Component {
    explicit Component01B1EBDD(ComponentCreateDesc* desc) : Component(desc), mListener(this, OnSignal) {
        vtable = kComponent01B1EBDDVtable;
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                                                                    // 0x40
    u32 mUnk80[7] = {kNoHandle, kNoHandle, kNoHandle, kNoHandle, kNoHandle, kNoHandle, kNoHandle};  // 0x80
    u8 _9C[0xA0 - 0x9C];
    u64 mUnkA0[2] = {};  // 0xA0
    u8 _B0[0xBC - 0xB0];
    bool mUnkBC = false;  // 0xBC
    u8 _BD[0xC0 - 0xBD];
    u32 mUnkC0 = 2;       // 0xC0
    u32 mUnkC4 = 1;       // 0xC4
    bool mUnkC8 = false;  // 0xC8
    bool mUnkC9 = false;  // 0xC9
};
SIZE_ASSERT(Component01B1EBDD, 0x100);

Component01B1EBDD* CreateComponent01B1EBDD(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC41D0P19ComponentCreateDesc");

// 0x7100BC41D0
Component01B1EBDD* CreateComponent01B1EBDD(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component01B1EBDD))) Component01B1EBDD(desc);
}
