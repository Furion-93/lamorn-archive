// How far an animated parameter is (component 0xF91DE5DE), by the time of its clock: mode 1 the value of a curve from
// its first key on, mode 2 the time over its own duration, else over the one of its description (1 without a duration).
// Names are guesses.
#include "types.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48
f32 CurveStart(const void* curve) __asm__("Fn_710046DAF4");  // 0x710046DAF4

struct Clock {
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

struct ProgressDesc {
    u8 unk00[0x88];
    u8 mCurve[0x40];  // 0x88
    s32 mMode;        // 0xC8
    f32 mDuration;    // 0xCC
};

struct Progress {
    u8 unk00[8];
    ProgressDesc* mDesc;  // 0x08
    u8 unk10[0x10];
    u8 mClock[8];         // 0x20, a Clock (raw so that the call stays virtual)
    u8 unk28[0x70 - 0x28];
    f32 mDuration;        // 0x70

    f32 Get() __asm__("_ZN15Progress11831CC3GetEv");  // 0x71011831CC
};

// M: block order: the original tests mode 1 first and keeps the mode 2 path inline (curve call and
// default duration out of line); clang tests mode 2 first
// 0x71011831CC
f32 Progress::Get() {
    s32 mode = mDesc->mMode;
    f32 t = ((Clock*)mClock)->GetTime();
    f32 duration;
    if (mode == 1) {
        const void* curve = mDesc->mCurve;
        return EvaluateCurveAt(curve, t + CurveStart(curve), nullptr);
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
