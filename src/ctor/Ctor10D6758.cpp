// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F1958C(u64) __asm__("Fn_7100F1958C");
Floats3f Fn_7100F19D00(u64, void*) __asm__("Fn_7100F19D00");
u64 Fn_7100F5FCC0(u64, void*) __asm__("Fn_7100F5FCC0");
u64 Fn_71010D68BC(void*, void*, void*) __asm__("Fn_71010D68BC");
u64 Fn_71010D6924(void*, void*, void*) __asm__("Fn_71010D6924");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj10D6758 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x88];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u32 mUnkA8;  // 0xA8
};

u64 Fn_71010D6758(Obj10D6758* self, u8* a1) __asm__("Fn_71010D6758");

// 0x71010D6758
u64 Fn_71010D6758(Obj10D6758* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = self->mUnkA8;
    self->mUnkA4 = 0x0;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity575D28(r0);
    u64 r2 = Fn_HandleResolver_Resolve(r1, a1);
    u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r2);
    u64 m9;
    if (r3 == 0) {
        m9 = r3;
    } else {
        u64 v1 = At<u64>((void*)r3, 0x20);
        u64 m7;
        if (v1 == 0) {
            m7 = v1;
        } else {
            u64 r4 = Fn_7100F5FCC0(v1, a1);
            u64 r5 = Fn_7100F1958C(r4);
            u64 m5;
            if (r5 == 0) {
                m5 = r5;
            } else {
                u64 v2 = At<u64>((void*)r5, 0x20);
                u64 v3 = At<u64>((void*)r1, 0x20);
                u64 v4 = At<u64>((void*)v2, 0x38);
                u64 v5 = At<u64>((void*)v3, 0x38);
                f32 v6 = At<f32>((void*)v4, 0x3C);
                f32 v7 = At<f32>((void*)v4, 0x40);
                f32 v8 = At<f32>((void*)v4, 0x44);
                f32 v9 = At<f32>((void*)v5, 0x3C);
                f32 v10 = At<f32>((void*)v5, 0x40);
                f32 v11 = At<f32>((void*)v5, 0x44);
                f32 t0 = v7 - v10;
                f32 t1 = v6 - v9;
                At<f32>(loc8, 0xC) = t1;
                At<f32>(loc8, 0x10) = t0;
                f32 t2 = v8 - v11;
                At<f32>(loc8, 0x14) = t2;
                u64 r6 = Fn_CanNormalizeVec((loc8 + 0xC));
                u64 m4;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m4 = r6;
                } else {
                    Fn_NormalizedSafe((loc8 + 0x0), (loc8 + 0xC));
                    Floats3f r8 = Fn_7100F19D00(r5, (loc8 + 0x0));
                    u64 v12 = self->mUnk08;
                    f32 v13 = At<f32>((void*)v12, 0x34);
                    f32 t3 = r8.f0 * v13;
                    f32 t4 = r8.f1 * v13;
                    f32 t5 = r8.f2 * v13;
                    f32 t6 = v6 - t3;
                    f32 t7 = v7 - t4;
                    At<f32>(loc8, 0x0) = t6;
                    At<f32>(loc8, 0x4) = t7;
                    f32 t8 = v8 - t5;
                    At<f32>(loc8, 0x8) = t8;
                    u64 r9 = Fn_71010D68BC(self, a1, (loc8 + 0x0));
                    u64 m2;
                    if ((((u32)r9 >> 0) & 1) == 0) {
                        self->mUnkA4 = 0x0;
                        m2 = r9;
                    } else {
                        u64 r10 = Fn_71010D6924(self, a1, (loc8 + 0x0));
                        if ((((u32)r10 >> 0) & 1) == 0) {
                            self->mUnkA4 = 0x0;
                        } else {
                            u64 v14 = At<u64>(loc8, 0x0);
                            self->mUnk98 = v14;
                            u32 v15 = (u32)self->mUnkA4;
                            u32 v16 = At<u32>(loc8, 0x8);
                            self->mUnkA0 = v16;
                            if (!(v15 != 0)) {
                                self->mUnkA4 = 0x1;
                            }
                        }
                        m2 = r10;
                    }
                    m4 = m2;
                }
                m5 = m4;
            }
            m7 = m5;
        }
        m9 = m7;
    }
    return m9;
}
