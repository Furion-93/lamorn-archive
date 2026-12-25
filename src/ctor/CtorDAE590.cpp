// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u32 Fn_7100DACE40(void*) __asm__("Fn_7100DACE40");
void Fn_7100DACE6C(void*, u32, u32) __asm__("Fn_7100DACE6C");
void Fn_7100DAE99C(void*, void*, void*) __asm__("Fn_7100DAE99C");
void Fn_7100DAEC94(void*, u32) __asm__("Fn_7100DAEC94");
void Fn_7100DAED20(u64, void*) __asm__("Fn_7100DAED20");
u32 Fn_7100DAF714(void*, u32) __asm__("Fn_7100DAF714");
u32 Fn_7100DAF754(void*, void*) __asm__("Fn_7100DAF754");
Pair2 Fn_7100DAF7A0(void*, void*) __asm__("Fn_7100DAF7A0");
Pair2 Fn_7100DAF7C4(void*, void*) __asm__("Fn_7100DAF7C4");
void Fn_7100DAFB30(u64, void*, f32, f32) __asm__("Fn_7100DAFB30");
void Fn_7100DAFBC8(u64, void*, u32, u32) __asm__("Fn_7100DAFBC8");
void Fn_7100DAFD50(void*) __asm__("Fn_7100DAFD50");
Pair2 Fn_7100DB034C(void*, u64, void*) __asm__("Fn_7100DB034C");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjDAE590 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x54];
    u64 mUnk58;  // 0x58
};

void Fn_7100DAE590(ObjDAE590* self, u64 a1) __asm__("Fn_7100DAE590");

// 0x7100DAE590
void Fn_7100DAE590(ObjDAE590* self, u64 a1) {
    alignas(16) u8 loc60[0x260];
    alignas(16) u8 loc50[0x10];
    alignas(8) u8 loc48[0x8];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc28[0x10];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    At<u64>(loc8, 0x0) = a1;
    Fn_7100DAFD50((loc60 + 0x0));
    At<u64>(loc50, 0x0) = 0x0;
    At<u64>(loc50, 0x8) = 0x0;
    u32 r1 = Fn_7100DAF714((u8*)self + 0x10, 0x0);
    Fn_7100DAEC94((loc50 + 0x0), (u64)r1);
    u32 v0 = self->mUnk00;
    if (!(v0 == 0)) {
        u64 l0 = 0x0;
        for (;;) {
            u64 v1 = self->mUnk58;
            At<u32>(loc50, 0x0) = 0x0;
            u64 t0 = (u64)(v1 + (l0 << 4));
            Fn_7100DACE6C((loc48 + 0x0), (u64)(u32)l0, 0x0);
            u32 r4 = Fn_7100DAF714((u8*)self + 0x10, (u64)(u32)l0);
            At<u32>(loc8, 0xC) = r4;
            u64 m67;
            if (r4 == 0) {
                m67 = 0x0;
            } else {
                u32 v2 = At<u32>(loc50, 0x4);
                u64 v3 = At<u64>(loc50, 0x8);
                u64 m56;
                u64 m58;
                u64 m59;
                u64 l1 = (u64)v2;
                u64 l2 = 0x0;
                u64 l3 = v3;
                u64 l4 = 0x0;
                for (;;) {
                    At<u32>(loc48, 0x4) = (u32)l2;
                    Pair2 p5 = Fn_7100DAF7C4((u8*)self + 0x10, (loc48 + 0x0));
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    At<u64>(loc38, 0x0) = r5;
                    At<u32>(loc38, 0x8) = (u32)y5;
                    Pair2 p6 = Fn_7100DAF7A0((u8*)self + 0x10, (loc38 + 0x0));
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    At<u32>(loc28, 0x8) = (u32)y6;
                    u64 v4 = At<u64>(loc8, 0x0);
                    At<u64>(loc28, 0x0) = r6;
                    Pair2 p7 = Fn_7100DB034C((loc60 + 0x0), v4, (loc28 + 0x0));
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 t1 = (u64)(r7 >> 32);
                    f32 t2 = __builtin_bit_cast(f32, (u32)r7);
                    At<u64>(loc18, 0x0) = r7;
                    f32 t3 = __builtin_bit_cast(f32, (u32)t1);
                    At<u32>(loc18, 0x8) = (u32)y7;
                    f32 m24;
                    f32 m23;
                    u64 m27;
                    u64 m28;
                    u64 m29;
                    if (l0 == 0) {
                        m24 = t2;
                        m23 = t3;
                        m27 = l1;
                        m28 = l3;
                        m29 = l4;
                    } else {
                        u64 m18;
                        u64 m17;
                        if ((s32)(u32)l4 < (s32)(u32)l1) {
                            m18 = l3;
                            m17 = l1;
                        } else {
                            u32 t4 = (u32)((u32)l1 << 1);
                            u32 t5 = (u32)(((u32)l1 == 0x0u) ? 0x4u : t4);
                            u64 m10;
                            u64 m9;
                            if ((u32)l1 >= t5) {
                                m10 = l3;
                                m9 = l1;
                            } else {
                                u64 t6 = (u64)((u64)((s64)(u64)((u64)t5 << 32) >> 32) << 4);
                                u64 r8 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                                if (!((u32)l4 == 0)) {
                                    u64 t7 = (u64)(s32)(u32)l4;
                                    u64 t8 = (u64)(t7 << 4);
                                    u64 l5 = l3;
                                    u64 l6 = t8;
                                    u64 l7 = r8;
                                    for (;;) {
                                        u64 v5 = At<u64>((void*)l5, 0x0);
                                        u64 v6 = At<u64>((void*)l5, 0x8);
                                        u64 t9 = (u64)(l6 - 0x10ull);
                                        At<u64>((void*)l7, 0x0) = v5;
                                        At<u64>((void*)l7, 0x8) = v6;
                                        if (l6 != 0x10ull) {
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                            u64 nl6 = t9;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                Fn_Free(l3);
                                m10 = r8;
                                m9 = (u64)t5;
                            }
                            m18 = m10;
                            m17 = m9;
                        }
                        f32 t10 = t3 - t2;
                        u64 v7 = At<u64>(loc38, 0x0);
                        u64 t11 = (u64)(m18 + ((u64)(s32)(u32)l4 << 4));
                        u32 v8 = At<u32>(loc38, 0x8);
                        u32 t12 = (u32)((u32)l4 + 0x1u);
                        At<u64>((void*)t11, 0x0) = v7;
                        At<u32>((void*)t11, 0x8) = v8;
                        At<f32>((void*)t11, 0xC) = t10;
                        Fn_7100DAE99C(self, (loc38 + 0x0), (loc18 + 0x0));
                        f32 v9 = At<f32>(loc18, 0x0);
                        f32 v10 = At<f32>(loc18, 0x4);
                        m24 = v9;
                        m23 = v10;
                        m27 = m17;
                        m28 = m18;
                        m29 = (u64)t12;
                    }
                    u64 v11 = At<u64>((void*)t0, 0x0);
                    Fn_7100DAFB30(v11, (loc38 + 0x0), m24, m23);
                    u64 v12 = At<u64>((void*)t0, 0x0);
                    Fn_7100DAFBC8(v12, (loc38 + 0x0), 0x1, 0x1);
                    u32 r13 = Fn_7100DAF754((u8*)self + 0x10, (loc38 + 0x0));
                    if (!(((r13 >> 0) & 1) == 0)) {
                        u32 v13 = self->mUnk00;
                        u32 t13 = (u32)(v13 - 0x1u);
                        u32 v14 = At<u32>(loc38, 0x0);
                        if (!(v14 >= t13)) {
                            u32 r14 = Fn_7100DACE40((loc38 + 0x0));
                            if (!(((r14 >> 0) & 1) == 0)) {
                                u64 v15 = At<u64>((void*)t0, 0x0);
                                Fn_7100DAFBC8(v15, (loc38 + 0x0), 0x0, 0x1);
                            }
                        }
                    }
                    u32 v16 = At<u32>(loc8, 0xC);
                    u32 t14 = (u32)((u32)l2 + 0x1u);
                    if (t14 != v16) {
                        u64 nl1 = m27;
                        u64 nl2 = (u64)t14;
                        u64 nl3 = m28;
                        u64 nl4 = m29;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m56 = m27;
                        m58 = m28;
                        m59 = m29;
                        break;
                    }
                }
                At<u32>(loc50, 0x4) = (u32)m56;
                At<u64>(loc50, 0x8) = m58;
                m67 = m59;
            }
            At<u32>(loc50, 0x0) = (u32)m67;
            Fn_7100DAED20(t0, (loc50 + 0x0));
            u32 v17 = self->mUnk00;
            if ((u64)(u64)((u8*)l0 + 0x1) < (u64)v17) {
                l0 = (u64)(u64)(u8*)l0 + 0x1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v18 = At<u64>(loc50, 0x8);
    Fn_Free(v18);
}
