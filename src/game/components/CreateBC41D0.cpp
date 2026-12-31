// Makes a Component01B1EBDD (Component01B1EBDD.h). Names are guesses.
#include "Component01B1EBDD.h"

extern const u8 kComponent01B1EBDDVtable[] __asm__("g_71017CB870");  // 0x71017CB870
void OnSignal() __asm__("Fn_71002E7454");                            // 0x71002E7454

inline Component01B1EBDD::Component01B1EBDD(ComponentCreateDesc* desc)
    : Component(desc, kComponent01B1EBDDVtable), mListener(this, OnSignal) {}

Component01B1EBDD* CreateComponent01B1EBDD(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC41D0P19ComponentCreateDesc");

// 0x7100BC41D0
Component01B1EBDD* CreateComponent01B1EBDD(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component01B1EBDD))) Component01B1EBDD(desc);
}
