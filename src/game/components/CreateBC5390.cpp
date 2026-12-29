// The component kTypeBurning. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kBurningComponentVtable[] __asm__("g_71017CB4B0");  // 0x71017CB4B0
void OnSignal() __asm__("Fn_7100F65B94");                            // 0x7100F65B94

struct alignas(64) BurningComponent : Component {
    explicit BurningComponent(ComponentCreateDesc* desc) : Component(desc, kBurningComponentVtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                                                                     // 0x40
    u64 mUnk80 = 0;                                                                                  // 0x80
    u32 mUnk88[6] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x88
    u64 mUnkA0 = 0;                                                                                  // 0xA0
    u32 mUnkA8[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};                            // 0xA8
    s32 mUnkB8 = -2;                                                                                 // 0xB8
    bool mUnkBC = false;                                                                             // 0xBC
    bool mUnkBD = false;                                                                             // 0xBD
};
SIZE_ASSERT(BurningComponent, 0xC0);

BurningComponent* CreateBurningComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC5390P19ComponentCreateDesc");

// 0x7100BC5390
BurningComponent* CreateBurningComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(BurningComponent))) BurningComponent(desc);
}
