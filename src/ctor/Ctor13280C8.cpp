// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007A513C(u64, void*) __asm__("Fn_71007A513C");
Floats3f Fn_71007A5240(u64, void*) __asm__("Fn_71007A5240");
u64 Fn_71008FE760(u64, void*) __asm__("Fn_71008FE760");
u64 Fn_7100984260(u64, void*) __asm__("Fn_7100984260");
u64 Fn_710121A390(u64, void*) __asm__("Fn_710121A390");
bool Fn_710121AF28(u64) __asm__("Fn_710121AF28");
bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindEntity6C5E80(u64, void*) __asm__("_Z16FindEntity6C5E80RK8ParamSetP11EntityWorld");
u64 Fn_Get122C0DC(u64, void*) __asm__("_Z10Get122C0DCP10Obj122C0DCm");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj13280C8 {
    u8 mData[1];
};

struct Ret13280C8 {
    u8 mPad0[0x20];
};

Ret13280C8 Fn_71013280C8(Obj13280C8* self, f32 f0) __asm__("Fn_71013280C8");

// 0x71013280C8
Ret13280C8 Fn_71013280C8(Obj13280C8* self, f32 f0) {
    alignas(4) u8 loc4[0xC];
    Ret13280C8 ret;
    At<u64>(&ret, 0x8) = 0x0;
    At<u64>(&ret, 0x10) = 0x0;
    At<u32>(&ret, 0x18) = 0x0;
    At<u64>(&ret, 0x0) = 0x0;
    At<u16>(&ret, 0x1C) = 0x1;
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    At<f32>(&ret, 0x10) = f0;
    u64 m19;
    if (v1 == 0) {
        m19 = (u64)(u64)self;
    } else {
        Floats3f r0 = Fn_71007A5240(v1, self);
        At<f32>(loc4, 0x0) = r0.f0;
        At<f32>(loc4, 0x4) = r0.f1;
        At<f32>(loc4, 0x8) = r0.f2;
        bool r1 = Fn_CanNormalizeVec((loc4 + 0x0));
        f32 m1;
        f32 m2;
        f32 m3;
        f32 m0;
        if (!r1) {
            u64 v2 = At<u64>((void*)v1, 0x38);
            f32 v3 = At<f32>((void*)v2, 0x8);
            f32 v4 = At<f32>((void*)v2, 0x18);
            f32 v5 = At<f32>((void*)v2, 0x28);
            m1 = v3;
            m2 = v4;
            m3 = v5;
            m0 = 0.0f;
        } else {
            f32 r2 = Fn_Vec3Length((loc4 + 0x0));
            f32 v6 = At<f32>(loc4, 0x8);
            f32 t1 = 1.0f / r2;
            f32 v7 = At<f32>(loc4, 0x0);
            f32 v8 = At<f32>(loc4, 0x4);
            f32 t2 = t1 * v7;
            f32 t3 = t1 * v8;
            f32 t4 = t1 * v6;
            m1 = t2;
            m2 = t3;
            m3 = t4;
            m0 = r2;
        }
        At<f32>(&ret, 0x0) = m1;
        At<f32>(&ret, 0x4) = m2;
        At<f32>(&ret, 0x8) = m3;
        At<f32>(&ret, 0xC) = m0;
        u64 r3 = Fn_71008FE760(v1, self);
        if (!(r3 == 0)) {
            f32 v9 = At<f32>((void*)r3, 0x710);
            f32 t5 = __builtin_fabsf(v9);
            At<f32>(&ret, 0x14) = t5;
            f32 v10 = At<f32>((void*)r3, 0x744);
            f32 v11 = At<f32>((void*)r3, 0x740);
            u32 t6 = (u32)((v10 > 0.0f) ? 1 : 0);
            At<u8>(&ret, 0x18) = (u8)t6;
            u32 t7 = (u32)((v11 > 0.0f) ? 1 : 0);
            At<u8>(&ret, 0x1A) = (u8)t7;
            bool r4 = Fn_710121AF28(r3);
            u32 t8 = r4;
            At<u8>(&ret, 0x1B) = (u8)t8;
        }
        u64 r5 = Fn_71007A513C(v1, self);
        if (!(r5 == 0)) {
            u64 t9 = (u64)((u8*)r5) + 0x11E1ull;
            u32 v12 = (u32)At<u8>((void*)t9, 0x0);
            At<u8>(&ret, 0x19) = (u8)v12;
        }
        u64 r6 = Fn_710121A390(v1, self);
        u64 m17;
        if (r6 == 0) {
            m17 = r6;
        } else {
            u32 v13 = At<u32>((void*)r6, 0x138);
            u64 m15;
            if ((s32)v13 < (s32)0x1u) {
                u64 r7 = Fn_7100984260(v1, self);  // cold
                u64 m10;  // cold
                if (r7 == 0) {  // cold
                    m10 = r7;  // cold
                } else {
                    u32 v14 = (u32)At<u8>((void*)r7, 0x2F4);  // cold
                    u32 m8;  // cold
                    if (v14 != 0) {  // cold
                        m8 = 0x1;  // cold
                    } else {
                        u32 v15 = (u32)At<u8>((void*)r7, 0x1A8);  // cold
                        u32 t10 = (u32)((v15 != 0x0u) ? 1 : 0);  // cold
                        m8 = t10;  // cold
                    }
                    u32 t11 = (u32)(m8 & 0x1u);  // cold
                    At<u8>(&ret, 0x1C) = (u8)t11;  // cold
                    m10 = (u64)m8;  // cold
                }
                m15 = m10;  // cold
            } else {
                u64 r8 = Fn_FindEntity6C5E80(v1, self);
                u64 m13;
                if (r8 == 0) {
                    m13 = r8;
                } else {
                    u32 v16 = (u32)At<u8>((void*)r8, 0x5BB);
                    u64 m11;
                    if (v16 == 0) {
                        u64 r9 = Fn_Get122C0DC(r8, self);  // cold
                        m11 = r9;  // cold
                    } else {
                        m11 = 0x1;
                    }
                    u32 t12 = (u32)((u32)m11 & 0x1u);
                    At<u8>(&ret, 0x1C) = (u8)t12;
                    m13 = m11;
                }
                m15 = m13;
            }
            m17 = m15;
        }
        m19 = m17;
    }
    return ret;
}
