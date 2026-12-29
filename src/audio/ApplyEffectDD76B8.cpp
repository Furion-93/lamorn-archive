// Passes parameters to one effect of an effect rack (slots counted from 1). The parameters say what kind of effect they
// are for (0..10), and each effect takes them only when that fits. Known kinds: 3 biquad filter, 6 a plain value, 9
// limiter. Names are guesses.
#include "audio/EffectSlot.h"
#include "types.h"

struct EffectParams {
    virtual void V00();
    virtual void V08();
    virtual u8 GetKind();  // +0x10
    u32 mValue;            // 0x08 (kind 6)
};

struct EffectRack {
    u8 _00[0x10];
    u32 mRate;           // 0x10
    u8 _14[0x34];
    u32 mCount;          // 0x48
    u8 _4C[4];
    EffectSlot* mSlots;  // 0x50
};

struct ValueEffect {
    u8 _00[0x18];
    u32 mValue;  // 0x18
};

struct ChannelMap {
    u8 mChannels[6];
};

void SetEffect0(u8* effect, EffectParams* params) __asm__("_ZN12TargetDD7C603SetEPK12SourceDD7C60");
void SetEffect1(u8* effect, EffectParams* params) __asm__("_ZN9Obj7DBCD09SetParamsEPK12Source7DBCD0");
void SetEffect2(u8* effect, EffectParams* params) __asm__("_Z10Init60C19CP9Obj60C19CPh");
void SetBiquad(u8* effect, EffectParams* params, u32 rate)
    __asm__("_Z19SetBiquadQ14_7DBD30P16BiquadQ14_7DBD30PK18BiquadParams7DBD30j");
void SetEffect4(u8* effect, EffectParams* params) __asm__("Fn_71008B75F0");
void SetEffect7(u8* effect, EffectParams* params) __asm__("Fn_7100DD010C");
void SetLimiter(u8* effect, EffectParams* params) __asm__("Fn_7100DD0608");
void SetEffect10(u8* effect, void* context, EffectParams* params, const ChannelMap* map)
    __asm__("Fn_710060B9C4");

[[gnu::always_inline]] inline EffectParams* AsKind(EffectParams* params, u8 kind) {
    return params->GetKind() == kind ? params : nullptr;
}

void ApplyEffect(EffectRack* self, void* context, u32 slot, EffectParams* params)
    __asm__("_Z17ApplyEffectDD76B8P16EffectRackDD76B8PvjP18EffectParamsDD76B8");  // 0x7100DD76B8

// built for size in the original ([[gnu::cold]] = -Os)
// 0x7100DD76B8
[[gnu::cold]] void ApplyEffect(EffectRack* self, void* context, u32 slot, EffectParams* params) {
    u32 index = slot - 1;
    if (index >= self->mCount)
        return;
    EffectSlot* entry = &self->mSlots[index];
    switch (params->GetKind()) {
    case 0:
        SetEffect0(entry->mEffect, AsKind(params, 0));
        break;
    case 1:
        SetEffect1(entry->mEffect, AsKind(params, 1));
        break;
    case 2:
        SetEffect2(entry->mEffect, AsKind(params, 2));
        break;
    case 3:
        SetBiquad(entry->mEffect, AsKind(params, 3), self->mRate);
        break;
    case 4:
        SetEffect4(entry->mEffect, AsKind(params, 4));
        break;
    case 6: {
        auto* effect = (ValueEffect*)entry->mEffect;
        effect->mValue = AsKind(params, 6)->mValue;
        break;
    }
    case 7:
        SetEffect7(entry->mEffect, AsKind(params, 7));
        break;
    case 9:
        SetLimiter(entry->mEffect, AsKind(params, 9));
        break;
    case 10: {
        u8* effect = entry->mEffect;
        EffectParams* p = AsKind(params, 10);
        ChannelMap map;
        map.mChannels[0] = 0;
        map.mChannels[1] = 1;
        map.mChannels[2] = 2;
        map.mChannels[3] = 3;
        map.mChannels[4] = 4;
        map.mChannels[5] = 5;
        SetEffect10(effect, context, p, &map);
        break;
    }
    }
}
