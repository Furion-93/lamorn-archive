// The component that plays an effect (type a6eed34f, kTypeEffect in world/KeyedEntityFind11F1118.cpp). Names are
// guesses.
#include "game/ComponentParts.h"

extern const u8 kEffectComponentVtable[] __asm__("g_71017C4978");  // 0x71017C4978

struct EffectComponentProps {
    u8 _000[0x280];
    f32 mMinDistance;    // 0x280
    f32 mMaxDistance;    // 0x284
    f32 mUnk288Percent;  // 0x288
    f32 mUnk28CPercent;  // 0x28C
};

struct alignas(64) EffectComponent : Component {
    EffectComponent(ComponentCreateDesc* desc)
        : Component(desc, kEffectComponentVtable),
          mMinDistanceSquared(Props<EffectComponentProps>()->mMinDistance * Props<EffectComponentProps>()->mMinDistance),
          mMaxDistanceSquared(Props<EffectComponentProps>()->mMaxDistance * Props<EffectComponentProps>()->mMaxDistance),
          mUnk44(Props<EffectComponentProps>()->mUnk288Percent / 100.0f),
          mUnk48(Props<EffectComponentProps>()->mUnk28CPercent / 100.0f) {}

    u32 mUnk38 = kNullHandle;  // 0x38
    f32 mMinDistanceSquared;   // 0x3C, which distances is a guess
    f32 mMaxDistanceSquared;   // 0x40
    f32 mUnk44;                // 0x44
    f32 mUnk48;                // 0x48
};
SIZE_ASSERT(EffectComponent, 0x80);

EffectComponent* CreateEffectComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC8B60P19ComponentCreateDesc");

// 0x7100BC8B60
EffectComponent* CreateEffectComponent(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(EffectComponent));  // count 100000 // inline ComponentAlloc
    return new (where) EffectComponent(desc);  // count 100000
}
