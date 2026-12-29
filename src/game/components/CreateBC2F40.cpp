// The component with the parts of an enemy that take damage on their own (kTypeDamageParts, DamagePartsComponent).
// Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kDamagePartsVtable[] __asm__("g_71017C2050");  // 0x71017C2050
void OnSignal() __asm__("Fn_71000DDA20");                      // 0x71000DDA20

struct alignas(64) DamageParts : Component {
    explicit DamageParts(ComponentCreateDesc* desc) : Component(desc, kDamagePartsVtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                                                        // 0x40
    ComponentArray mUnk80;                                                              // 0x80
    ComponentArray mUnk90;                                                              // 0x90
    u64 mUnkA0 = 0;                                                                     // 0xA0
    u32 mUnkA8[5] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0xA8
    u8 _BC[0xC0 - 0xBC];
    u64 mUnkC0[3] = {};  // 0xC0
    u8 _D8[0xDC - 0xD8];
    u32 mUnkDC[7] = {};   // 0xDC
    bool mUnkF8[3] = {};  // 0xF8
};
SIZE_ASSERT(DamageParts, 0x100);

DamageParts* CreateDamageParts(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC2F40P19ComponentCreateDesc");

// 0x7100BC2F40
DamageParts* CreateDamageParts(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(DamageParts))) DamageParts(desc);  // count 100000 // inline ComponentAlloc
}
