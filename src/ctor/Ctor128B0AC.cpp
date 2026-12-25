// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
u64 Fn_71001707E8(void*, u64) __asm__("Fn_71001707E8");
void Fn_7100EB226C(void*, void*) __asm__("Fn_7100EB226C");
Result Fn_710128AEAC(void*, void*, f32) __asm__("Fn_710128AEAC");
u64 Fn_710128B288(void*, void*) __asm__("Fn_710128B288");
Floats3f Fn_710128B328(void*, void*) __asm__("Fn_710128B328");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Fn_Init171B40(void*, void*, void*, void*) __asm__("_Z10Init171B40P9Obj171B40PhS1_S1_");
Floats3f Fn_TriNormal58CE38(void*) __asm__("_Z15TriNormal58CE38PK9Tri58CE38");

struct Obj128B0AC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_710128B0AC(f32 f0, Obj128B0AC* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6) __asm__("Fn_710128B0AC");

// 0x710128B0AC
u32 Fn_710128B0AC(f32 f0, Obj128B0AC* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 loc24[0x10];
    alignas(4) u8 loc34[0x8C];
    At<u64>(loc0, 0x0) = a6;
    Fn_7100EB226C(a3, a2);
    u64 r1 = Fn_71001707E8(a3, a1);
    u64 m88;
    if ((((u32)r1 >> 0) & 1) == 0) {
        m88 = 0x0;
    } else {
        f32 t0 = f0 * f0;
        f32 v0 = G_71013BE4D4;
        u64 m77;
        f32 l0 = t0;
        u64 l1 = 0x0;
        for (;;) {
            u32 v1 = (u32)At<u8>(a3, 0x2B8);
            f32 m64;
            u64 m65;
            if (v1 == 0) {
                m64 = l0;
                m65 = l1;
            } else {
                Floats3f r2 = Fn_Init171B40(a2, (u8*)a3 + 0x280, (u8*)a3 + 0x28C, (u8*)a3 + 0x298);
                At<f32>(loc34, 0x0) = r2.f0;
                At<f32>(loc34, 0x4) = r2.f1;
                At<f32>(loc34, 0x8) = r2.f2;
                new ((loc24 + 0x0)) Result(Fn_710128AEAC(self, (loc34 + 0x0), f0));
                u32 v2 = (u32)At<u8>(loc24, 0xC);
                f32 m58;
                u64 m59;
                if (v2 == 0) {
                    m58 = l0;
                    m59 = l1;
                } else {
                    Floats3f r4 = Fn_Init171B40((loc24 + 0x0), (u8*)a3 + 0x280, (u8*)a3 + 0x28C, (u8*)a3 + 0x298);
                    At<f32>(loc34, 0x0) = r4.f0;
                    At<f32>(loc34, 0x4) = r4.f1;
                    At<f32>(loc34, 0x8) = r4.f2;
                    u64 r5 = Fn_710128B288(self, (loc34 + 0x0));
                    f32 m48;
                    u64 m53;
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        m48 = l0;
                        m53 = l1;
                    } else {
                        u64 v3 = self->mUnk30;
                        u32 v4 = (u32)At<u8>((void*)v3, 0xB0);
                        f32 m36;
                        u64 m41;
                        if (v4 == 0) {
                            f32 v5 = At<f32>(loc34, 0x0);
                            f32 v6 = At<f32>(loc34, 0x4);
                            f32 v7 = At<f32>(a2, 0x0);
                            f32 v8 = At<f32>(a2, 0x4);
                            f32 t1 = v6 - v8;
                            f32 v9 = At<f32>(a2, 0x8);
                            f32 t2 = v5 - v7;
                            f32 v10 = At<f32>(loc34, 0x8);
                            f32 t3 = t1 * t1;
                            f32 t4 = v10 - v9;
                            f32 t5 = __builtin_elementwise_fma(t2, t2, t3);
                            f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
                            f32 m2;
                            u64 m7;
                            if (!(t6 < l0)) {
                                m2 = l0;
                                m7 = l1;
                            } else {
                                u64 v11 = At<u64>(loc34, 0x0);
                                At<u64>(a4, 0x0) = v11;
                                u32 v12 = At<u32>(loc34, 0x8);
                                At<u32>(a4, 0x8) = v12;
                                Floats3f r6 = Fn_TriNormal58CE38((u8*)a3 + 0x280);
                                At<f32>(a5, 0x0) = r6.f0;
                                At<f32>(a5, 0x4) = r6.f1;
                                u64 v13 = At<u64>(loc0, 0x0);
                                At<f32>(a5, 0x8) = r6.f2;
                                u32 v14 = At<u32>(a3, 0x27C);
                                At<u32>((void*)v13, 0x0) = v14;
                                m2 = t6;
                                m7 = 0x1;
                            }
                            m36 = m2;
                            m41 = m7;
                        } else {
                            Floats3f r7 = Fn_710128B328(self, a2);
                            At<f32>(loc18, 0x0) = r7.f0;
                            At<f32>(loc18, 0x4) = r7.f1;
                            At<f32>(loc18, 0x8) = r7.f2;
                            Floats3f r8 = Fn_TriNormal58CE38((u8*)a3 + 0x280);
                            At<f32>(locC, 0x0) = r8.f0;
                            At<f32>(locC, 0x4) = r8.f1;
                            At<f32>(locC, 0x8) = r8.f2;
                            f32 r9 = Fn_AngleBetween((loc18 + 0x0), (locC + 0x0));
                            u64 v15 = self->mUnk30;
                            f32 t7 = r9 * v0;
                            f32 v16 = At<f32>((void*)v15, 0xAC);
                            f32 m24;
                            u64 m29;
                            if (t7 > v16) {
                                m24 = l0;
                                m29 = l1;
                            } else {
                                f32 v17 = At<f32>(loc34, 0x0);
                                f32 v18 = At<f32>(loc34, 0x4);
                                f32 v19 = At<f32>(a2, 0x0);
                                f32 v20 = At<f32>(a2, 0x4);
                                f32 t8 = v18 - v20;
                                f32 v21 = At<f32>(a2, 0x8);
                                f32 t9 = v17 - v19;
                                f32 v22 = At<f32>(loc34, 0x8);
                                f32 t10 = t8 * t8;
                                f32 t11 = v22 - v21;
                                f32 t12 = __builtin_elementwise_fma(t9, t9, t10);
                                f32 t13 = __builtin_elementwise_fma(t11, t11, t12);
                                f32 m13;
                                u64 m18;
                                if (!(t13 < l0)) {
                                    m13 = l0;
                                    m18 = l1;
                                } else {
                                    u64 v23 = At<u64>(loc34, 0x0);
                                    At<u64>(a4, 0x0) = v23;
                                    u32 v24 = At<u32>(loc34, 0x8);
                                    At<u32>(a4, 0x8) = v24;
                                    Floats3f r10 = Fn_TriNormal58CE38((u8*)a3 + 0x280);
                                    At<f32>(a5, 0x0) = r10.f0;
                                    At<f32>(a5, 0x4) = r10.f1;
                                    u64 v25 = At<u64>(loc0, 0x0);
                                    At<f32>(a5, 0x8) = r10.f2;
                                    u32 v26 = At<u32>(a3, 0x27C);
                                    At<u32>((void*)v25, 0x0) = v26;
                                    m13 = t13;
                                    m18 = 0x1;
                                }
                                m24 = m13;
                                m29 = m18;
                            }
                            m36 = m24;
                            m41 = m29;
                        }
                        m48 = m36;
                        m53 = m41;
                    }
                    m58 = m48;
                    m59 = m53;
                }
                m64 = m58;
                m65 = m59;
            }
            u64 r11 = Fn_71001707E8(a3, a1);
            if ((((u32)r11 >> 0) & 1) != 0) {
                f32 nl0 = m64;
                u64 nl1 = m65;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m77 = m65;
                break;
            }
        }
        m88 = m77;
    }
    u32 t14 = (u32)((u32)m88 & 0x1u);
    return t14;
}
