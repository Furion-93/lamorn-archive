// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100466160(u64) __asm__("Fn_7100466160");
u64 Fn_7100577264(u64, void*, void*, f32) __asm__("Fn_7100577264");
Result Fn_7100888FF0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100888FF0");
Floats3f Fn_71012D0C20(u64, u64, f32, f32, f32) __asm__("Fn_71012D0C20");
bool CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
f32 Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");

struct Obj12D0CC0 {
    u8 mPad00[0x100];
    u32 mUnk100;  // 0x100
};

struct Ret12D0CC0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
};

Ret12D0CC0 Fn_71012D0CC0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, Obj12D0CC0* self, u8* a1, u64 a2,
                         u64 a3) __asm__("Fn_71012D0CC0");

// 0x71012D0CC0
Ret12D0CC0 Fn_71012D0CC0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, Obj12D0CC0* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    Ret12D0CC0 ret;
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk100);
    u8* r1 = (u8*)CastEntity6BE93C(r0);
    u64 v1 = At<u64>(r1, 0xA8);
    u64 r2 = Fn_7100466160(v1);
    Floats3f r3 = Fn_71012D0C20(v1, r2, f0, f1, f2);
    At<f32>(frame, 0x24) = r3.f0;
    At<f32>(frame, 0x28) = r3.f1;
    At<f32>(frame, 0x2C) = r3.f2;
    u64 r4 = Fn_7100466160(v1);
    Floats3f r5 = Fn_71012D0C20(v1, r4, f3, f4, f5);
    At<f32>(frame, 0x18) = r5.f0;
    At<f32>(frame, 0x1C) = r5.f1;
    At<f32>(frame, 0x20) = r5.f2;
    if ((u32)a2 == 0) {
        if ((u32)a3 == 0) {
            f32 v2 = At<f32>(frame, 0x24);
            f32 v3 = At<f32>(frame, 0x28);
            f32 v4 = At<f32>(frame, 0x2C);
            f32 t0 = r5.f1 - v3;
            At<f32>(frame, 0xC) = r5.f0 - v2;
            At<f32>(frame, 0x10) = t0;
            At<f32>(frame, 0x14) = r5.f2 - v4;
            bool r6 = CanNormalizeVec(frame + 0xC);
            if (!r6) {
                ret.mUnk1C = 0;
            } else {
                f32 r7 = Normalize(frame + 0xC);
                At<u64>(frame, 0) = At<u64>(frame, 0xC);
                At<u32>(frame, 0x8) = At<u32>(frame, 0x14);
                new (&ret) Result(Fn_7100888FF0(v1, frame + 0x24, frame, 1, r7, 1.0f));
            }
        } else {
            u64 r9 = Fn_7100577264(v1, frame + 0x18, frame + 0x18, 4.0f);
            if ((u32)r9 != 0) {
                ret.mUnk1C = 0;
            } else {
                f32 v7 = At<f32>(frame, 0x18);
                f32 v8 = At<f32>(frame, 0x1C);
                f32 v9 = At<f32>(frame, 0x20);
                f32 v10 = At<f32>(frame, 0x24);
                f32 v11 = At<f32>(frame, 0x28);
                f32 v12 = At<f32>(frame, 0x2C);
                f32 t3 = v8 - v11;
                At<f32>(frame, 0xC) = v7 - v10;
                At<f32>(frame, 0x10) = t3;
                At<f32>(frame, 0x14) = v9 - v12;
                bool r10 = CanNormalizeVec(frame + 0xC);
                if (!r10) {
                    ret.mUnk1C = 0;
                } else {
                    f32 r11 = Normalize(frame + 0xC);
                    At<u64>(frame, 0) = At<u64>(frame, 0xC);
                    At<u32>(frame, 0x8) = At<u32>(frame, 0x14);
                    new (&ret) Result(Fn_7100888FF0(v1, frame + 0x24, frame, 1, r11, 1.0f));
                }
            }
        }
    } else {
        u64 r13 = Fn_7100577264(v1, frame + 0x24, frame + 0x24, 4.0f);
        if ((u32)r13 == 0) {
            if ((u32)a3 == 0) {
                f32 v15 = At<f32>(frame, 0x24);
                f32 v16 = At<f32>(frame, 0x28);
                f32 v17 = At<f32>(frame, 0x2C);
                f32 t6 = r5.f1 - v16;
                At<f32>(frame, 0xC) = r5.f0 - v15;
                At<f32>(frame, 0x10) = t6;
                At<f32>(frame, 0x14) = r5.f2 - v17;
                bool r14 = CanNormalizeVec(frame + 0xC);
                if (!r14) {
                    ret.mUnk1C = 0;
                } else {
                    f32 r15 = Normalize(frame + 0xC);
                    At<u64>(frame, 0) = At<u64>(frame, 0xC);
                    At<u32>(frame, 0x8) = At<u32>(frame, 0x14);
                    new (&ret) Result(Fn_7100888FF0(v1, frame + 0x24, frame, 1, r15, 1.0f));
                }
            } else {
                u64 r17 = Fn_7100577264(v1, frame + 0x18, frame + 0x18, 4.0f);
                if ((u32)r17 != 0) {
                    ret.mUnk1C = 0;
                } else {
                    f32 v20 = At<f32>(frame, 0x18);
                    f32 v21 = At<f32>(frame, 0x1C);
                    f32 v22 = At<f32>(frame, 0x20);
                    f32 v23 = At<f32>(frame, 0x24);
                    f32 v24 = At<f32>(frame, 0x28);
                    f32 v25 = At<f32>(frame, 0x2C);
                    f32 t9 = v21 - v24;
                    At<f32>(frame, 0xC) = v20 - v23;
                    At<f32>(frame, 0x10) = t9;
                    At<f32>(frame, 0x14) = v22 - v25;
                    bool r18 = CanNormalizeVec(frame + 0xC);
                    if (!r18) {
                        ret.mUnk1C = 0;
                    } else {
                        f32 r19 = Normalize(frame + 0xC);
                        At<u64>(frame, 0) = At<u64>(frame, 0xC);
                        At<u32>(frame, 0x8) = At<u32>(frame, 0x14);
                        new (&ret) Result(Fn_7100888FF0(v1, frame + 0x24, frame, 1, r19, 1.0f));
                    }
                }
            }
        } else {
            ret.mUnk1C = 0;
        }
    }
    return ret;
}
