// A component of type 0xD298FC35. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponentD298FC35Vtable[] __asm__("g_71017D3AD8");  // 0x71017D3AD8
void OnSignal() __asm__("Fn_710027296C");                            // 0x710027296C

struct alignas(64) ComponentD298FC35 : Component {
    explicit ComponentD298FC35(ComponentCreateDesc* desc) : Component(desc, kComponentD298FC35Vtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    bool mUnk80 = false;          // 0x80
    u8 _81[0x84 - 0x81];
    u32 mUnk84[3] = {kNullHandle, kNullHandle, kNullHandle};  // 0x84
};
SIZE_ASSERT(ComponentD298FC35, 0xC0);

ComponentD298FC35* CreateComponentD298FC35(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC0940P19ComponentCreateDesc");

// 0x7100BC0940
ComponentD298FC35* CreateComponentD298FC35(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ComponentD298FC35))) ComponentD298FC35(desc);  // count 100000 // inline ComponentAlloc
}
