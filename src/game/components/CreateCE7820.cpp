// Makes a ComponentC457047A (ComponentC457047A.h). Names are guesses.
#include "ComponentC457047A.h"

extern const u8 kComponentC457047AVtable[] __asm__("g_7101811168");  // 0x7101811168

inline ComponentC457047A::ComponentC457047A(ComponentCreateDesc* desc) : Component(desc, kComponentC457047AVtable) {}

ComponentC457047A* CreateComponentC457047A(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE7820P19ComponentCreateDesc");

// 0x7100CE7820
ComponentC457047A* CreateComponentC457047A(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ComponentC457047A))) ComponentC457047A(desc);  // count 100000 // inline ComponentAlloc
}
