// Passes effect parameters to the effect in a 1-based slot of a rack: like ApplyEffectDD76B8, the
// parameter object reports its kind (vtable +0x10) and each effect type takes it only when the kind
// fits (else null); nested racks (kinds 6, 7, 10) get the parameters through ApplyEffectDD76B8.
// Names are guesses.
#include "types.h"

struct EffectParamsDD8A30 {
    virtual void V00();
    virtual void V08();
    virtual u8 GetKind();  // +0x10
};

struct EffectSlotDD8A30 {
    u8* mEffect;
    u64 mUnk08;
};

struct EffectRackDD8A30 {
    u8 _00[0x38];
    u32 mCount;                // 0x38
    u8 _3C[4];
    EffectSlotDD8A30* mSlots;  // 0x40
};

struct EffectRackDD76B8;
struct EffectParamsDD76B8;
void ApplyEffectDD76B8(EffectRackDD76B8* rack, void* context, u32 slot, EffectParamsDD76B8* params);

void SetDD97EC(u8* effect, EffectParamsDD8A30* params) __asm__("_ZN12TargetDD97EC3SetEPK12SourceDD7C60");
void InitDD9C40(u8* effect, EffectParamsDD8A30* params) __asm__("_Z10InitDD9C40P9ObjDD9C40Ph");
void InitDD9080(u8* effect, EffectParamsDD8A30* params) __asm__("_Z10InitDD9080P9ObjDD9080Ph");
void SetDCD6E4(u8* effect, EffectParamsDD8A30* params) __asm__("Fn_7100DCD6E4");
void SetDD9460(u8* effect, EffectParamsDD8A30* params) __asm__("Fn_7100DD9460");
void SetDDA0B0(u8* effect, EffectParamsDD8A30* params) __asm__("Fn_7100DDA0B0");

static inline EffectParamsDD8A30* IfKind(EffectParamsDD8A30* params, u8 kind) {
    return params->GetKind() == kind ? params : nullptr;
}

void ApplyEffectDD8A30(EffectRackDD8A30* rack, void* context, u32 slot, EffectParamsDD8A30* params)
    __asm__("fn_7100DD8A30");
// 0x7100DD8A30
void ApplyEffectDD8A30(EffectRackDD8A30* rack, void* context, u32 slot, EffectParamsDD8A30* params) {
    u32 index = slot - 1;
    if (index >= rack->mCount)
        return;
    EffectSlotDD8A30* entry = &rack->mSlots[index];
    switch (params->GetKind()) {
    case 6:
    case 7:
    case 10:
        ApplyEffectDD76B8((EffectRackDD76B8*)entry->mEffect, context, 1, (EffectParamsDD76B8*)params);
        return;
    case 0:
        SetDD97EC(entry->mEffect, IfKind(params, 0));
        return;
    case 1:
        InitDD9C40(entry->mEffect, IfKind(params, 1));
        return;
    case 2:
        InitDD9080(entry->mEffect, IfKind(params, 2));
        return;
    case 3:
        SetDCD6E4(entry->mEffect, IfKind(params, 3));
        return;
    case 4:
        SetDD9460(entry->mEffect, IfKind(params, 4));
        return;
    case 9:
        SetDDA0B0(entry->mEffect, IfKind(params, 9));
        return;
    default:
        return;
    }
}
