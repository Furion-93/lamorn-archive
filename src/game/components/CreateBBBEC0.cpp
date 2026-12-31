// Makes an ObjectSpawner (ObjectSpawner.h). Names are guesses.
#include "ObjectSpawner.h"

extern const u8 kObjectSpawnerVtable[] __asm__("g_71017D5B30");  // 0x71017D5B30

inline ObjectSpawner::ObjectSpawner(ComponentCreateDesc* desc) : Component(desc, kObjectSpawnerVtable) {}

ObjectSpawner* CreateObjectSpawner(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBBEC0P19ComponentCreateDesc");

// 0x7100BBBEC0
ObjectSpawner* CreateObjectSpawner(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ObjectSpawner))) ObjectSpawner(desc);  // count 100000 // inline ComponentAlloc
}
