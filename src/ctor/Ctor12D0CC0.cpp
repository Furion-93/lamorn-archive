// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100466160(u64) __asm__("Fn_7100466160");
u64 Fn_7100577264(u64, void*, void*, f32) __asm__("Fn_7100577264");
Result Fn_7100888FF0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100888FF0");
Floats3f Fn_71012D0C20(u64, u64, f32, f32, f32) __asm__("Fn_71012D0C20");
bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");

struct Obj12D0CC0 {
    u8 mPad0[0x100];
    u32 mUnk100;  // 0x100
};

struct Ret12D0CC0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
};

Ret12D0CC0 Fn_71012D0CC0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, Obj12D0CC0* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71012D0CC0");

// 0x71012D0CC0
Ret12D0CC0 Fn_71012D0CC0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, Obj12D0CC0* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    Ret12D0CC0 ret;
    u32 v0 = self->mUnk100;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity6BE93C(r0);
    u64 v1 = At<u64>((void*)r1, 0xA8);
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
            f32 t1 = r5.f0 - v2;
            At<f32>(frame, 0xC) = t1;
            At<f32>(frame, 0x10) = t0;
            f32 t2 = r5.f2 - v4;
            At<f32>(frame, 0x14) = t2;
            bool r6 = Fn_CanNormalizeVec((frame + 0xC));
            if (!r6) {
                ret.mUnk1C = 0x0;
            } else {
                f32 r7 = Fn_Normalize((frame + 0xC));
                u64 v5 = At<u64>(frame, 0xC);
                At<u64>(frame, 0x0) = v5;
                u32 v6 = At<u32>(frame, 0x14);
                At<u32>(frame, 0x8) = v6;
                new (&ret) Result(Fn_7100888FF0(v1, (frame + 0x24), (frame + 0x0), 0x1, r7, 1.0f));
            }
        } else {
            u64 r9 = Fn_7100577264(v1, (frame + 0x18), (frame + 0x18), 4.0f);
            if ((u32)r9 != 0) {
                ret.mUnk1C = 0x0;
            } else {
                f32 v7 = At<f32>(frame, 0x18);
                f32 v8 = At<f32>(frame, 0x1C);
                f32 v9 = At<f32>(frame, 0x20);
                f32 v10 = At<f32>(frame, 0x24);
                f32 v11 = At<f32>(frame, 0x28);
                f32 v12 = At<f32>(frame, 0x2C);
                f32 t3 = v8 - v11;
                f32 t4 = v7 - v10;
                At<f32>(frame, 0xC) = t4;
                At<f32>(frame, 0x10) = t3;
                f32 t5 = v9 - v12;
                At<f32>(frame, 0x14) = t5;
                bool r10 = Fn_CanNormalizeVec((frame + 0xC));
                if (!r10) {
                    ret.mUnk1C = 0x0;
                } else {
                    f32 r11 = Fn_Normalize((frame + 0xC));
                    u64 v13 = At<u64>(frame, 0xC);
                    At<u64>(frame, 0x0) = v13;
                    u32 v14 = At<u32>(frame, 0x14);
                    At<u32>(frame, 0x8) = v14;
                    new (&ret) Result(Fn_7100888FF0(v1, (frame + 0x24), (frame + 0x0), 0x1, r11, 1.0f));
                }
            }
        }
    } else {
        u64 r13 = Fn_7100577264(v1, (frame + 0x24), (frame + 0x24), 4.0f);
        if ((u32)r13 == 0) {
            if ((u32)a3 == 0) {
                f32 v15 = At<f32>(frame, 0x24);
                f32 v16 = At<f32>(frame, 0x28);
                f32 v17 = At<f32>(frame, 0x2C);
                f32 t6 = r5.f1 - v16;
                f32 t7 = r5.f0 - v15;
                At<f32>(frame, 0xC) = t7;
                At<f32>(frame, 0x10) = t6;
                f32 t8 = r5.f2 - v17;
                At<f32>(frame, 0x14) = t8;
                bool r14 = Fn_CanNormalizeVec((frame + 0xC));
                if (!r14) {
                    ret.mUnk1C = 0x0;
                } else {
                    f32 r15 = Fn_Normalize((frame + 0xC));
                    u64 v18 = At<u64>(frame, 0xC);
                    At<u64>(frame, 0x0) = v18;
                    u32 v19 = At<u32>(frame, 0x14);
                    At<u32>(frame, 0x8) = v19;
                    new (&ret) Result(Fn_7100888FF0(v1, (frame + 0x24), (frame + 0x0), 0x1, r15, 1.0f));
                }
            } else {
                u64 r17 = Fn_7100577264(v1, (frame + 0x18), (frame + 0x18), 4.0f);
                if ((u32)r17 != 0) {
                    ret.mUnk1C = 0x0;
                } else {
                    f32 v20 = At<f32>(frame, 0x18);
                    f32 v21 = At<f32>(frame, 0x1C);
                    f32 v22 = At<f32>(frame, 0x20);
                    f32 v23 = At<f32>(frame, 0x24);
                    f32 v24 = At<f32>(frame, 0x28);
                    f32 v25 = At<f32>(frame, 0x2C);
                    f32 t9 = v21 - v24;
                    f32 t10 = v20 - v23;
                    At<f32>(frame, 0xC) = t10;
                    At<f32>(frame, 0x10) = t9;
                    f32 t11 = v22 - v25;
                    At<f32>(frame, 0x14) = t11;
                    bool r18 = Fn_CanNormalizeVec((frame + 0xC));
                    if (!r18) {
                        ret.mUnk1C = 0x0;
                    } else {
                        f32 r19 = Fn_Normalize((frame + 0xC));
                        u64 v26 = At<u64>(frame, 0xC);
                        At<u64>(frame, 0x0) = v26;
                        u32 v27 = At<u32>(frame, 0x14);
                        At<u32>(frame, 0x8) = v27;
                        new (&ret) Result(Fn_7100888FF0(v1, (frame + 0x24), (frame + 0x0), 0x1, r19, 1.0f));
                    }
                }
            }
        } else {
            ret.mUnk1C = 0x0;
        }
    }
    return ret;
}
