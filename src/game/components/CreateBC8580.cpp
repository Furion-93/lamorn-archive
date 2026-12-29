// A component of type 0x400BC147. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent400BC147Vtable[] __asm__("g_71017C3700");  // 0x71017C3700
void OnSignal() __asm__("Fn_71004A1B40");                            // 0x71004A1B40

struct alignas(64) Component400BC147 : Component {
    explicit Component400BC147(ComponentCreateDesc* desc) : Component(desc, kComponent400BC147Vtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    u32 mUnk80 = kNullHandle;     // 0x80
    u32 mUnk84 = 2;               // 0x84
    u8 _88[0x90 - 0x88];
    bool mUnk90 = false;  // 0x90
    u8 _91[0x94 - 0x91];
    u32 mUnk94 = kNullHandle;  // 0x94
};
SIZE_ASSERT(Component400BC147, 0xC0);

Component400BC147* CreateComponent400BC147(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC8580P19ComponentCreateDesc");

// 0x7100BC8580
Component400BC147* CreateComponent400BC147(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component400BC147))) Component400BC147(desc);  // count 100000 // inline ComponentAlloc
}
