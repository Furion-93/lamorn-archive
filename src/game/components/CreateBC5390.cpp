// Makes a BurningComponent (BurningComponent.h). Names are guesses.
#include "BurningComponent.h"

extern const u8 kBurningComponentVtable[] __asm__("g_71017CB4B0");  // 0x71017CB4B0
void OnSignal() __asm__("Fn_7100F65B94");                            // 0x7100F65B94

inline BurningComponent::BurningComponent(ComponentCreateDesc* desc)
    : Component(desc, kBurningComponentVtable), mListener(this, OnSignal) {}

BurningComponent* CreateBurningComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC5390P19ComponentCreateDesc");

// 0x7100BC5390
BurningComponent* CreateBurningComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(BurningComponent))) BurningComponent(desc);
}
