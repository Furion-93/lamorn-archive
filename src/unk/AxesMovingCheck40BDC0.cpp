// Whether an object of kind 0xD8 still moves: any of its six axes has a value (+0x58) or a rate
// (+0x50) beyond a small threshold, or a pending count (+0x90). Names are guesses.
#include "types.h"

struct MotionAxis {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual f32 GetRate();   // 0x50
    virtual f32 GetValue();  // 0x58
};

struct MotionObject {
    u8 unk000[0x1C];
    u8 mKind;          // 0x1C, kind in bits 3-7
    u8 unk01D[0x73];
    s32 mPending;      // 0x90
    u8 unk094[0x1CC];
    MotionAxis* mAxes[6];  // 0x260
};

static inline bool Beyond(f32 v, f32 limit) {
    return !(__builtin_fabsf(v) < limit);
}

bool IsAxisMotionActive(MotionObject* obj);  // 0x710040BDC0

// M: the original saves registers before the kind test and puts the shared return right after the first test
// 0x710040BDC0
[[gnu::cold]] bool IsAxisMotionActive(MotionObject* obj) {
    if ((obj->mKind & 0xF8) != 0xD8)
        return false;
#pragma unroll
    for (s32 i = 0; i < 6; i++) {
        if (Beyond(obj->mAxes[i]->GetValue(), 0.001f))
            return true;  // cold
        if (Beyond(obj->mAxes[i]->GetRate(), i < 3 ? 0.01f : 0.001f))
            return true;  // cold
    }
    return obj->mPending != 0;
}
