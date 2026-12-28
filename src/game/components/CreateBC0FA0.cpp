// A component of type f190a097. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentF190A097Vtable[] __asm__("g_71017D7910");  // 0x71017D7910
void OnSignal() __asm__("Fn_71005F90BC");                            // 0x71005F90BC

struct ComponentF190A097Props {
    u8 _00[0x20];
    bool mUnk20;  // 0x20
    bool mUnk21;  // 0x21
};

struct alignas(64) ComponentF190A097 : Component {
    ComponentF190A097(ComponentCreateDesc* desc, const ComponentF190A097Props* props)
        : Component(desc),
          mListener(this, OnSignal),
          mUnkB0(props->mUnk20 && props->mUnk21) {
        vtable = kComponentF190A097Vtable;
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                                   // 0x40
    u64 mUnk80 = 0;                                                // 0x80
    u32 mUnk88[2] = {kNoHandle, kNoHandle};                        // 0x88
    u64 mUnk90 = 0;                                                // 0x90
    u32 mUnk98[4] = {kNoHandle, kNoHandle, kNoHandle, kNoHandle};  // 0x98
    u8 _A8[0xAC - 0xA8];
    bool mUnkAC = false;  // 0xAC
    u8 _AD[0xB0 - 0xAD];
    bool mUnkB0;          // 0xB0
    bool mUnkB1 = false;  // 0xB1
};
SIZE_ASSERT(ComponentF190A097, 0xC0);

ComponentF190A097* CreateComponentF190A097(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC0FA0P19ComponentCreateDesc");

// 0x7100BC0FA0
ComponentF190A097* CreateComponentF190A097(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(ComponentF190A097));
    return new (where) ComponentF190A097(desc, GetProps<ComponentF190A097Props>(desc));
}
