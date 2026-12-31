// Makes a DespawnComponent (DespawnComponent.h). Names are guesses.
#include "DespawnComponent.h"

extern const u8 kDespawnComponentVtable[] __asm__("g_71017CBA48");  // 0x71017CBA48

inline DespawnComponent::DespawnComponent(ComponentCreateDesc* desc) : Component(desc, kDespawnComponentVtable) {}

DespawnComponent* CreateDespawnComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC40C0P19ComponentCreateDesc");

// 0x7100BC40C0
DespawnComponent* CreateDespawnComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(DespawnComponent))) DespawnComponent(desc);  // count 100000 // inline ComponentAlloc
}
