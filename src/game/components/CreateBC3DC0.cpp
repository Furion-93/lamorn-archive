// Makes a SpawnComponent (SpawnComponent.h). Names are guesses.
#include "SpawnComponent.h"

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

inline SpawnComponent::SpawnComponent(ComponentCreateDesc* desc)
    : Component(desc, kSpawnComponentVtable),
      mUnk170(Props<SpawnProps>()->mUnk08),
      mUnk184(Props<SpawnProps>()->mUnk160),
      mClearNodes(Props<SpawnProps>()->mUnk170),
      mClearNodes2(Props<SpawnProps>()->mUnk174) {}

SpawnComponent* CreateSpawnComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC3DC0P19ComponentCreateDesc");

// 0x7100BC3DC0
SpawnComponent* CreateSpawnComponent(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(SpawnComponent));
    return new (where) SpawnComponent(desc);
}
