// The progress value of an animated parameter at the time its clock (+0x20, virtual +0xC0) reports:
// mode 1 (+0x8 -> +0xC8) evaluates the curve at +0x8 -> +0x88 from its first key on, mode 2 divides by
// the duration at +0x70, other modes by the one at +0x8 -> +0xCC (1 for a duration <= 0). Names are
// guesses.
#include "types.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48
f32 CurveStart46DAF4(const void* curve) __asm__("Fn_710046DAF4");  // 0x710046DAF4

struct Clock11831CC {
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
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual f32 GetTime();  // 0xC0
};

struct Desc11831CC {
    u8 unk00[0x88];
    u8 mCurve[0x40];   // 0x88
    s32 mMode;         // 0xC8
    f32 mDuration;     // 0xCC
};

struct Progress11831CC {
    u8 unk00[8];
    Desc11831CC* mDesc;    // 0x08
    u8 unk10[0x10];
    u8 mClock[8];          // 0x20, a Clock11831CC (raw so that the call stays virtual)
    u8 unk28[0x70 - 0x28];
    f32 mDuration;         // 0x70

    f32 Get();  // 0x71011831CC
};

// M: block order: the original tests mode 1 first and keeps the mode 2 path inline (curve call and
// default duration out of line); clang tests mode 2 first
// 0x71011831CC
f32 Progress11831CC::Get() {
    s32 mode = mDesc->mMode;
    f32 t = ((Clock11831CC*)mClock)->GetTime();
    f32 duration;
    if (mode == 1) {
        const void* curve = mDesc->mCurve;
        return EvaluateCurveAt(curve, t + CurveStart46DAF4(curve), nullptr);
    }
    if (mode == 2) {
        duration = mDuration;
        asm("" : "+w"(duration));  // keeps the load in this branch (SimplifyCFG would sink both loads)
    } else {
        duration = mDesc->mDuration;
    }
    f32 progress = t / duration;
    asm("" : "+w"(progress));  // keeps the select (CodeGenPrepare would branch around the fdiv)
    return duration > 0.0f ? progress : 1.0f;
}
