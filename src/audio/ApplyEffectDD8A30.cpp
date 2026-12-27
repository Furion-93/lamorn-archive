// Passes parameters to one effect of an outer effect rack (slots counted from 1), like ApplyEffectDD76B8.cpp; for the
// kinds 6, 7 and 10 the slot holds an inner rack, whose first effect gets them. Names are guesses.
#include "types.h"

struct EffectParams {
    virtual void V00();
    virtual void V08();
    virtual u8 GetKind();  // +0x10
};

struct EffectSlot {
    u8* mEffect;
    u64 mUnk08;
};

struct EffectRack {
    u8 _00[0x38];
    u32 mCount;          // 0x38
    u8 _3C[4];
    EffectSlot* mSlots;  // 0x40
};

struct InnerRack;
void ApplyEffect(InnerRack* rack, void* context, u32 slot, EffectParams* params)
    __asm__("_Z17ApplyEffectDD76B8P16EffectRackDD76B8PvjP18EffectParamsDD76B8");

void SetEffect0(u8* effect, EffectParams* params) __asm__("_ZN12TargetDD97EC3SetEPK12SourceDD7C60");
void SetEffect1(u8* effect, EffectParams* params) __asm__("_Z10InitDD9C40P9ObjDD9C40Ph");
void SetEffect2(u8* effect, EffectParams* params) __asm__("_Z10InitDD9080P9ObjDD9080Ph");
void SetEffect3(u8* effect, EffectParams* params) __asm__("Fn_7100DCD6E4");
void SetEffect4(u8* effect, EffectParams* params) __asm__("Fn_7100DD9460");
void SetEffect9(u8* effect, EffectParams* params) __asm__("Fn_7100DDA0B0");

static inline EffectParams* IfKind(EffectParams* params, u8 kind) {
    return params->GetKind() == kind ? params : nullptr;
}

void ApplyOuterEffect(EffectRack* rack, void* context, u32 slot, EffectParams* params)
    __asm__("fn_7100DD8A30");
// 0x7100DD8A30
void ApplyOuterEffect(EffectRack* rack, void* context, u32 slot, EffectParams* params) {
    u32 index = slot - 1;
    if (index >= rack->mCount)
        return;
    EffectSlot* entry = &rack->mSlots[index];
    switch (params->GetKind()) {
    case 6:
    case 7:
    case 10:
        ApplyEffect((InnerRack*)entry->mEffect, context, 1, params);
        return;
    case 0:
        SetEffect0(entry->mEffect, IfKind(params, 0));
        return;
    case 1:
        SetEffect1(entry->mEffect, IfKind(params, 1));
        return;
    case 2:
        SetEffect2(entry->mEffect, IfKind(params, 2));
        return;
    case 3:
        SetEffect3(entry->mEffect, IfKind(params, 3));
        return;
    case 4:
        SetEffect4(entry->mEffect, IfKind(params, 4));
        return;
    case 9:
        SetEffect9(entry->mEffect, IfKind(params, 9));
        return;
    default:
        return;
    }
}
