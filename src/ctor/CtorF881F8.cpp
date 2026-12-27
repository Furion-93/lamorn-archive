// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Source(void*) __asm__("Fn_71002FDD1C");
Result DamageHandler_Evaluate(void*, u64, u64,
                              void*) __asm__("_ZN13DamageHandler8EvaluateEP12StateContextPK8HitRulesPK9HitSource");
void AddHit(void*, u64, void*) __asm__("Fn_7100400D78");
void Fn_7100F88284(void*, u64, u32, u64) __asm__("Fn_7100F88284");

struct ObjF881F8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct RetF881F8 {
    u8 mPad0[0x18];
};

RetF881F8 InitF881F8(ObjF881F8* self, u64 a1, u64 a2, u32 a3) __asm__("_Z10InitF881F8P9ObjF881F8mmm");

// 0x7100F881F8
RetF881F8 InitF881F8(ObjF881F8* self, u64 a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x1890];
    RetF881F8 ret;
    Fn_7100F88284(frame, a1, a3, self->mUnk20);
    new (&ret) Result(DamageHandler_Evaluate(self, a1, a2, frame));
    AddHit((u8*)self + 0xF60, a1, &ret);
    Source(frame);
    return ret;
}
