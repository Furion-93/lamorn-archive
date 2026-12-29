// The component kTypeSpawn. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kSpawnComponentVtable[] __asm__("g_71017CD1D0");  // 0x71017CD1D0

struct SpawnProps {
    u8 _000[0x8];
    ComponentEnumRef mUnk08;  // 0x008
    u8 _01C[0x160 - 0x1C];
    u32 mUnk160;  // 0x160
    u8 _164[0x170 - 0x164];
    u8 mUnk170;  // 0x170
    u8 _171[0x174 - 0x171];
    u8 mUnk174;  // 0x174
};

struct alignas(64) SpawnComponent : Component {
    SpawnComponent(ComponentCreateDesc* desc)
        : Component(desc, kSpawnComponentVtable),
          mUnk170(Props<SpawnProps>()->mUnk08),
          mUnk184(Props<SpawnProps>()->mUnk160),
          mUnk191(Props<SpawnProps>()->mUnk170),
          mUnk195(Props<SpawnProps>()->mUnk174) {}

    u64 mUnk38[4] = {};   // 0x038
    u32 mUnk58 = 0;       // 0x058
    bool mUnk5C = false;  // 0x05C
    u8 _05D[0x60 - 0x5D];
    ComponentInlineArray<0xA4> mUnk60;  // 0x060
    // 0x120
    u32 mUnk120[7] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};
    u8 _13C[0x16C - 0x13C];
    u32 mUnk16C = 0;                              // 0x16C
    ComponentEnumRef mUnk170;                     // 0x170
    u32 mUnk184;                                  // 0x184
    u32 mUnk188[2] = {kNullHandle, kNullHandle};  // 0x188
    bool mUnk190 = false;                         // 0x190
    u8 mUnk191;                                   // 0x191
    bool mUnk192 = false;                         // 0x192
    bool mUnk193 = false;                         // 0x193
    bool mUnk194 = false;                         // 0x194
    u8 mUnk195;                                   // 0x195
};
SIZE_ASSERT(SpawnComponent, 0x1C0);

SpawnComponent* CreateSpawnComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC3DC0P19ComponentCreateDesc");

// 0x7100BC3DC0
SpawnComponent* CreateSpawnComponent(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(SpawnComponent));
    return new (where) SpawnComponent(desc);
}
