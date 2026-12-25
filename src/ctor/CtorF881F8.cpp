// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

void Fn_71002FDD1C(void*) __asm__("Fn_71002FDD1C");
Result Fn_71003000F4(void*, u64, u64, void*) __asm__("_ZN13DamageHandler8EvaluateEP12StateContextPK8HitRulesPK9HitSource");
void Fn_7100400D78(void*, u64, void*) __asm__("Fn_7100400D78");
void Fn_7100F88284(void*, u64, u64, u64) __asm__("Fn_7100F88284");

struct ObjF881F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct RetF881F8 {
    u8 mPad0[0x18];
};

RetF881F8 InitF881F8(ObjF881F8* self, u64 a1, u64 a2, u64 a3);

// 0x7100F881F8
RetF881F8 InitF881F8(ObjF881F8* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x1890];
    RetF881F8 ret;
    u64 v0 = self->mUnk20;
    Fn_7100F88284((frame + 0x0), a1, (u64)(u32)a3, v0);
    new (&ret) Result(Fn_71003000F4(self, a1, a2, (frame + 0x0)));
    Fn_7100400D78((u8*)self + 0xF60, a1, &ret);
    Fn_71002FDD1C((frame + 0x0));
    return ret;
}
