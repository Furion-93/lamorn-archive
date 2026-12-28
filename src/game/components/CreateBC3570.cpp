// A component of type 97422c3f. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent97422C3FVtable[] __asm__("g_71017CB070");  // 0x71017CB070
void OnSignal() __asm__("Fn_7100F5FE84");                            // 0x7100F5FE84

struct Component97422C3FProps {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C, with mHasUnk0C
    u8 _10[0x1C - 0x10];
    bool mHasUnk0C;  // 0x1C
};

struct alignas(64) Component97422C3F : Component {
    Component97422C3F(ComponentCreateDesc* desc, const Component97422C3FProps* props)
        : Component(desc),
          mListener(this, OnSignal),
          mUnk88(props->mUnk08),
          mUnk90(props->mHasUnk0C ? props->mUnk0C : 0xFFFFFFFF) {
        vtable = kComponent97422C3FVtable;
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;             // 0x40
    u32 mUnk80[2] = {kNoHandle, kNoHandle};  // 0x80
    u32 mUnk88;                              // 0x88
    u32 mUnk8C = kNoHandle;                  // 0x8C
    u32 mUnk90;                              // 0x90
    bool mUnk94 = false;                     // 0x94
    u8 _95[0x98 - 0x95];
    f32 mUnk98 = kMaxFloat;  // 0x98
    u8 _9C[0xA0 - 0x9C];
    u64 mUnkA0[2] = {};  // 0xA0
};
SIZE_ASSERT(Component97422C3F, 0xC0);

Component97422C3F* CreateComponent97422C3F(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC3570P19ComponentCreateDesc");

// 0x7100BC3570
Component97422C3F* CreateComponent97422C3F(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(Component97422C3F));
    return new (where) Component97422C3F(desc, GetProps<Component97422C3FProps>(desc));
}
