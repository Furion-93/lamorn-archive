// Passes effect parameters to the effect in a 1-based slot: the parameter object reports its kind
// (vtable +0x10) and each effect type takes it only when the kind fits (else null). Names are guesses.
#include "types.h"

struct EffectParamsDD76B8 {
    virtual void V00();
    virtual void V08();
    virtual u8 GetKind();  // +0x10
    u32 mValue;            // 0x08 (kind 6)
};

struct EffectSlotDD76B8 {
    u8* mEffect;
    u64 mUnk08;
};

struct EffectRackDD76B8 {
    u8 _00[0x10];
    u32 mRate;                 // 0x10
    u8 _14[0x34];
    u32 mCount;                // 0x48
    u8 _4C[4];
    EffectSlotDD76B8* mSlots;  // 0x50
};

struct ChannelMapDD76B8 {
    u8 mChannels[6];
};

void SetDD7C60(u8* effect, EffectParamsDD76B8* params) __asm__("_ZN12TargetDD7C603SetEPK12SourceDD7C60");
void SetParams7DBCD0(u8* effect, EffectParamsDD76B8* params) __asm__("_ZN9Obj7DBCD09SetParamsEPK12Source7DBCD0");
void Init60C19C(u8* effect, EffectParamsDD76B8* params) __asm__("_Z10Init60C19CP9Obj60C19CPh");
void SetBiquad7DBD30(u8* effect, EffectParamsDD76B8* params, u32 rate)
    __asm__("_Z19SetBiquadQ14_7DBD30P16BiquadQ14_7DBD30PK18BiquadParams7DBD30j");
void Set8B75F0(u8* effect, EffectParamsDD76B8* params) __asm__("Fn_71008B75F0");
void SetDD010C(u8* effect, EffectParamsDD76B8* params) __asm__("Fn_7100DD010C");
void SetDD0608(u8* effect, EffectParamsDD76B8* params) __asm__("Fn_7100DD0608");
void Set60B9C4(u8* effect, void* context, EffectParamsDD76B8* params, const ChannelMapDD76B8* map)
    __asm__("Fn_710060B9C4");

[[gnu::always_inline]] inline EffectParamsDD76B8* AsKind(EffectParamsDD76B8* params, u8 kind) {
    return params->GetKind() == kind ? params : nullptr;
}

void ApplyEffectDD76B8(EffectRackDD76B8* self, void* context, u32 slot, EffectParamsDD76B8* params);

// built for size in the original ([[gnu::cold]] = -Os)
// 0x7100DD76B8
[[gnu::cold]] void ApplyEffectDD76B8(EffectRackDD76B8* self, void* context, u32 slot, EffectParamsDD76B8* params) {
    u32 index = slot - 1;
    if (index >= self->mCount)
        return;
    EffectSlotDD76B8* entry = &self->mSlots[index];
    switch (params->GetKind()) {
    case 0:
        SetDD7C60(entry->mEffect, AsKind(params, 0));
        break;
    case 1:
        SetParams7DBCD0(entry->mEffect, AsKind(params, 1));
        break;
    case 2:
        Init60C19C(entry->mEffect, AsKind(params, 2));
        break;
    case 3:
        SetBiquad7DBD30(entry->mEffect, AsKind(params, 3), self->mRate);
        break;
    case 4:
        Set8B75F0(entry->mEffect, AsKind(params, 4));
        break;
    case 6: {
        u8* effect = entry->mEffect;
        *(u32*)(effect + 0x18) = AsKind(params, 6)->mValue;
        break;
    }
    case 7:
        SetDD010C(entry->mEffect, AsKind(params, 7));
        break;
    case 9:
        SetDD0608(entry->mEffect, AsKind(params, 9));
        break;
    case 10: {
        u8* effect = entry->mEffect;
        EffectParamsDD76B8* p = AsKind(params, 10);
        ChannelMapDD76B8 map;
        map.mChannels[0] = 0;
        map.mChannels[1] = 1;
        map.mChannels[2] = 2;
        map.mChannels[3] = 3;
        map.mChannels[4] = 4;
        map.mChannels[5] = 5;
        Set60B9C4(effect, context, p, &map);
        break;
    }
    }
}
