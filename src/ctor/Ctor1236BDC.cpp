// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710035873C(f32, u64, void*, u64, void*, void*, u64, u32, f32) __asm__("Fn_710035873C");
Floats3f Fn_7100359558(u64, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100359558");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
f32 Fn_Owner7BD670_ScaledLength(u64, u32, void*, u32, f32) __asm__("_ZNK11Owner7BD67012ScaledLengthEiPK11Vec3_7BD670bf");
u64 Fn_Turner736138_TurnToward(u64, f32, f32) __asm__("_ZN12Turner73613810TurnTowardEff");

struct Obj1236BDC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xCCC];
    f32 mUnkCF4;  // 0xCF4
    f32 mUnkCF8;  // 0xCF8
    f32 mUnkCFC;  // 0xCFC
    f32 mUnkD00;  // 0xD00
    u8 mPadD04[0x198];
    f32 mUnkE9C;  // 0xE9C
};

u64 Init1236BDC(Obj1236BDC* self, u8* a1, f32 f0, u64 a2);

// 0x7101236BDC
u64 Init1236BDC(Obj1236BDC* self, u8* a1, f32 f0, u64 a2) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a1);
    u64 m11;
    if (r0 == 0) {
        m11 = r0;
    } else {
        u64 v1 = self->mUnk20;
        u64 r1 = Fn_FindEntity53E2F0(v1, a1);
        u64 m8;
        if (r1 == 0) {
            m8 = r1;
        } else {
            u64 t0 = (u64)(a1) + 0x6F02B8ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 m6;
            if (v2 == 0) {
                m6 = r1;
            } else {
                u32 v3 = At<u32>((void*)r1, 0x140);
                u64 m4;
                if ((u32)(v3 + 0x1u) == 0) {
                    m4 = r1;
                } else {
                    u64 t1 = (u64)((u64)v3 & 0x7FFull);
                    u64 t2 = (u64)&((u64*)(v2))[t1];
                    u64 v4 = At<u64>((void*)t2, 0x10);
                    u64 m2;
                    if (v4 == 0) {
                        m2 = r1;
                    } else {
                        u32 v5 = At<u32>((void*)v4, 0x0);
                        u64 m0;
                        if (v5 != v3) {
                            m0 = r1;
                        } else {
                            f32 v6 = self->mUnkE9C;
                            f32 v7 = self->mUnkCF8;
                            f32 v8 = self->mUnkCFC;
                            At<u8>(loc8, 0x18) = 0x0;
                            f32 v9 = self->mUnkD00;
                            f32 t3 = v6 * v7;
                            u64 v10 = self->mUnk20;
                            f32 t4 = v6 * v8;
                            f32 t5 = v6 * v9;
                            u64 v11 = At<u64>((void*)v10, 0x38);
                            At<f32>(loc8, 0x1C) = t3;
                            At<f32>(loc8, 0x20) = t4;
                            At<f32>(loc8, 0x24) = t5;
                            Floats3f r2 = Fn_7100359558(r0, a1, v11, v4, (loc8 + 0x1C), (loc8 + 0xC), 0.0f, 0.0f, 5.0f, f0);
                            u32 v12 = At<u32>((void*)r0, 0xEF8);
                            u64 t6 = (u64)(r0 + 0x1420ull);
                            u64 v13 = At<u64>((void*)r0, 0x30);
                            f32 v14 = At<f32>((void*)v13, 0xDA8);
                            f32 r3 = Fn_Owner7BD670_ScaledLength(t6, (u64)v12, (loc8 + 0x1C), 0x0, v14);
                            f32 t7 = r2.f0 * r3;
                            f32 t8 = r2.f1 * r3;
                            f32 t9 = r2.f2 * r3;
                            At<f32>(loc8, 0x0) = t7;
                            At<f32>(loc8, 0x4) = t8;
                            f32 v15 = self->mUnkCF4;
                            At<f32>(loc8, 0x8) = t9;
                            Fn_710035873C(f0, r0, a1, a2, (loc8 + 0x1C), (loc8 + 0x0), v4, 0x1, v15);
                            u64 r5 = Fn_Turner736138_TurnToward(r0, 0.0f, f0);
                            m0 = r5;
                        }
                        m2 = m0;
                    }
                    m4 = m2;
                }
                m6 = m4;
            }
            m8 = m6;
        }
        m11 = m8;
    }
    return m11;
}
