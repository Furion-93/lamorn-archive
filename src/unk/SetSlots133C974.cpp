// GrappleReaction_Into, _Pull, _Interrupt, _Complete: gives the model two values for the animation that reacts to the
// grapple beam, in two of its variables (-1: does not have it; negative: set by operations, 0x7100E56A68). Nothing
// happens while the variables are locked. Names are guesses, except those of the script functions.
#include "types.h"

struct OperationHost;
bool RunOperations(OperationHost* self, u16 key, u32 arg) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");  // 0x7100E56A68

struct VariablePage {
    u32 mHeader;
    f32 mItems[1];  // 0x04
};

struct VariableTable {
    u8 _00[0x30];
    VariablePage** mGroups[8];  // 0x30
};

struct AnimationContext {
    u8 _00[0x14];
    u16 mStateOffset;  // 0x14, state block (+0x1D: locked)
    u16 mTableOffset;  // 0x16
};

struct AnimationHolder {
    u64 mUnk00;
    AnimationContext* mCtx;  // 0x08
};

struct AnimatedEntity {
    virtual void Unk00();
    virtual void Unk08();
    virtual void GetTypeId();  // +0x10
    u8 _08[0x2E8 - 8];
    AnimationHolder** mHolder;  // 0x2E8
};

struct AnimatedEntry {
    AnimatedEntity* mEntity;
    u64 mUnk08;
};

struct AnimatedWorld {
    u8 _000000[0x570160];
    AnimatedEntry mEntries[1];  // 0x570160
};

struct GrappleReaction {
    u8 _00[0x38];
    u32 mModel;      // 0x38
    s32 mVariableB;  // 0x3C
    s32 mVariableA;  // 0x40
    f32 mValueA;     // 0x44
    f32 mValueB;     // 0x48

    void UpdateVariables(AnimatedWorld* world) __asm__("_ZN10Obj133C9744PushEP12World133C974");  // 0x710133C974
};

[[gnu::always_inline]] static inline void WriteVariable(AnimationContext* ctx, s32 variable, f32 v) {
    u8* table = (u8*)ctx + ctx->mTableOffset;
    if (variable < 0) {
        RunOperations((OperationHost*)table, variable, __builtin_bit_cast(u32, v));  // cold
        return;                                                                      // cold
    }
    u32 h = variable;
    VariablePage** pages = ((VariableTable*)table)->mGroups[(h >> 21) & 7];
    u32 i = (h >> 6) & 0x3FF;
    VariablePage* page = pages[h & 0x3F];
    page->mItems[i] = v;
}

// 0x710133C974
void GrappleReaction::UpdateVariables(AnimatedWorld* world) {
    AnimatedEntity* e = world->mEntries[mModel & 0x1FFFF].mEntity;
    e->GetTypeId();
    AnimationContext* ctx = (*e->mHolder)->mCtx;
    if (((u8*)ctx + ctx->mStateOffset)[0x1D])
        return;
    s32 variable = mVariableA;
    if (variable != -1)
        WriteVariable(ctx, variable, mValueA);  // inline WriteVariable
    variable = mVariableB;
    if (variable != -1)
        WriteVariable(ctx, variable, mValueB);  // inline WriteVariable
}
