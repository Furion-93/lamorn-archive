// The component kTypeDespawn. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kDespawnComponentVtable[] __asm__("g_71017CBA48");  // 0x71017CBA48

struct alignas(64) DespawnComponent : Component {
    explicit DespawnComponent(ComponentCreateDesc* desc) : Component(desc, kDespawnComponentVtable) {}

    u64 mUnk38[3] = {};                          // 0x38
    u32 mUnk50[2] = {kNullHandle, kNullHandle};  // 0x50
    u32 mUnk58 = 0;                              // 0x58
    ComponentEnumRef mUnk5C = kComponentNoEnum;  // 0x5C
    u32 mUnk70 = 1;                              // 0x70
    u32 mUnk74 = 0;                              // 0x74
};
SIZE_ASSERT(DespawnComponent, 0x80);

DespawnComponent* CreateDespawnComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC40C0P19ComponentCreateDesc");

// 0x7100BC40C0
DespawnComponent* CreateDespawnComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(DespawnComponent))) DespawnComponent(desc);  // count 100000 // inline ComponentAlloc
}
