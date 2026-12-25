// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710030581C(u64, u64) __asm__("Fn_710030581C");
Floats3f Fn_710038E750(u64, void*) __asm__("Fn_710038E750");
u32 Fn_71003EB9B8(u64, void*) __asm__("Fn_71003EB9B8");
u64 Fn_FindEntity26E414(u64, u64) __asm__("_Z16FindEntity26E414RK8ParamSetP11EntityWorld");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1128990 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret1128990 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret1128990 Init1128990(Obj1128990* self, u64 a1, u64 a2);

// 0x7101128990
Ret1128990 Init1128990(Obj1128990* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x48];
    Ret1128990 ret;
    u64 r0 = Fn_FindEntity26E414(a2, a1);
    u64 m21;
    if (r0 == 0) {
        ret.mUnk0C = 0x0;
        m21 = r0;
    } else {
        u64 v0 = self->mUnk08;
        u32 r1 = Fn_71003EB9B8(r0, (u8*)v0 + 0x8);
        u64 r2 = Fn_710030581C(r0, (u64)r1);
        u64 m18;
        if (r2 == 0) {
            ret.mUnk0C = 0x0;
            m18 = r2;
        } else {
            u64 v1 = At<u64>((void*)r2, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x80);
            u64 r3 = ((u64 (*)(u64))v2)(r2);
            u32 v3 = At<u32>((void*)r3, 0x0);
            u64 m15;
            if (v3 == 0) {
                ret.mUnk0C = 0x0;
                m15 = r3;
            } else {
                u64 v4 = At<u64>((void*)r2, 0x0);
                u64 v5 = At<u64>((void*)v4, 0xE0);
                u64 r4 = ((u64 (*)(u64))v5)(r2);
                u64 v6 = At<u64>((void*)r2, 0x0);
                u64 v7 = At<u64>((void*)v6, 0xE8);
                u64 r5 = ((u64 (*)(u64))v7)(r2);
                Fn_memcpy((loc8 + 0x0), r4, 0x30);
                u32 v8 = At<u32>((void*)r5, 0x8);
                u64 v9 = At<u64>((void*)r5, 0x0);
                At<u64>(loc8, 0x3C) = 0x0;
                At<u32>(loc8, 0x44) = 0x0;
                At<u64>(loc8, 0x30) = v9;
                At<u32>(loc8, 0x38) = v8;
                u64 v10 = At<u64>((void*)r2, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x80);
                u64 r7 = ((u64 (*)(u64))v11)(r2);
                u64 v12 = At<u64>((void*)r7, 0x30);
                u64 v13 = At<u64>((void*)v12, 0x0);
                Floats3f r8 = Fn_710038E750(v13, (loc8 + 0x0));
                u64 v14 = self->mUnk08;
                f32 v15 = At<f32>((void*)v14, 0xC);
                f32 m11;
                f32 m12;
                f32 m10;
                u64 m13;
                if (!(v15 == 0.0f)) {
                    Floats3f r9 = Fn_RotateVector((loc8 + 0x0), (u8*)v14 + 0xC);
                    f32 t0 = r8.f0 + r9.f0;
                    f32 t1 = r8.f1 + r9.f1;
                    f32 t2 = r8.f2 + r9.f2;
                    m11 = t0;
                    m12 = t1;
                    m10 = t2;
                    m13 = 0x0;
                } else {
                    f32 v16 = At<f32>((void*)v14, 0x10);
                    f32 m6;
                    f32 m7;
                    f32 m5;
                    u64 m8;
                    if (!(v16 == 0.0f)) {
                        Floats3f r10 = Fn_RotateVector((loc8 + 0x0), (u8*)v14 + 0xC);
                        f32 t3 = r8.f0 + r10.f0;
                        f32 t4 = r8.f1 + r10.f1;
                        f32 t5 = r8.f2 + r10.f2;
                        m6 = t3;
                        m7 = t4;
                        m5 = t5;
                        m8 = 0x0;
                    } else {
                        f32 v17 = At<f32>((void*)v14, 0x14);
                        f32 m1;
                        f32 m2;
                        f32 m0;
                        u64 m3;
                        if (v17 == 0.0f) {
                            m1 = r8.f0;
                            m2 = r8.f1;
                            m0 = r8.f2;
                            m3 = 0x0;
                        } else {
                            Floats3f r11 = Fn_RotateVector((loc8 + 0x0), (u8*)v14 + 0xC);
                            f32 t6 = r8.f0 + r11.f0;
                            f32 t7 = r8.f1 + r11.f1;
                            f32 t8 = r8.f2 + r11.f2;
                            m1 = t6;
                            m2 = t7;
                            m0 = t8;
                            m3 = 0x0;
                        }
                        m6 = m1;
                        m7 = m2;
                        m5 = m0;
                        m8 = m3;
                    }
                    m11 = m6;
                    m12 = m7;
                    m10 = m5;
                    m13 = m8;
                }
                ret.mUnk00 = m11;
                ret.mUnk04 = m12;
                ret.mUnk0C = 0x1;
                ret.mUnk08 = m10;
                m15 = m13;
            }
            m18 = m15;
        }
        m21 = m18;
    }
    return ret;
}
