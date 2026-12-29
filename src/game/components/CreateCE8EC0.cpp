// A component of type 0x81EF49CD. Names are guesses.
#include "game/ComponentParts.h"
#include "math/Numbers.h"

extern const u8 kComponent81EF49CDVtable[] __asm__("g_71018218A8");  // 0x71018218A8
void OnSignal() __asm__("Fn_71004EB450");                            // 0x71004EB450

struct alignas(64) Component81EF49CD : Component {
    explicit Component81EF49CD(ComponentCreateDesc* desc) : Component(desc, kComponent81EF49CDVtable), mListener(this, OnSignal) {
        mUnk98 = 0;
        mUnkA4 = kMaxFloat;
        mUnkA8 = -2;
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                                           // 0x40
    u64 mUnk80 = 0;                                                        // 0x80
    u32 mUnk88[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x88
    u64 mUnk98;                                                            // 0x98
    u32 mUnkA0 = 0;                                                        // 0xA0
    f32 mUnkA4;                                                            // 0xA4
    s32 mUnkA8;                                                            // 0xA8
};
SIZE_ASSERT(Component81EF49CD, 0xC0);

Component81EF49CD* CreateComponent81EF49CD(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE8EC0P19ComponentCreateDesc");

// 0x7100CE8EC0
Component81EF49CD* CreateComponent81EF49CD(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component81EF49CD))) Component81EF49CD(desc);  // count 100000 // inline ComponentAlloc
}
