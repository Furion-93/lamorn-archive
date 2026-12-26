// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void ReserveHeapPodElems5DA3D8(void*, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18F940;

struct Arg2_18F940 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710018F940(Obj18F940* self, u32 a1, Arg2_18F940* a2, f32 f0) __asm__("Fn_710018F940");

// 0x710018F940
void Fn_710018F940(Obj18F940* self, u32 a1, Arg2_18F940* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)self + 0xA200ull);
    u64 v0 = (u64)(s32)At<u32>((void*)t0, 0);
    if ((u32)v0 != 0) {
        u64 v1 = At<u64>((void*)t0, 0x8);
        u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x14u);
        u64 l1 = 4;
        u64 l2 = 0x3333333333333334;
        u64 l4 = v1;
        for (;;) {
            u64 v2 = (u64)(s32)At<u32>((void*)t0, 0x28);
            u64 v3 = At<u64>((void*)t0, 0x30);
            u64 m6;
            if ((s32)(u32)v2 < (s32)1) {
                m6 = v3;
            } else {
                u64 t2 = (u64)&((f32*)(v2))[v2];
                u32 v4 = At<u32>((void*)l4, 0);
                u64 t3 = t2 << 2;
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 m5;
                u64 l5 = t4 >> 4;
                u64 l6 = v3;
                for (;;) {
                    u64 t6 = l5 >> 1;
                    u64 t7 = l6 + t6 * 0x14ull;
                    u32 v5 = At<u32>((void*)t7, 0);
                    u64 t10 = (u64)((v5 < v4) ? (l5 + (~t6)) : t6);
                    u64 t11 = (u64)((v5 < v4) ? (u64)((u64)t7 + 0x14) : l6);
                    if ((s64)t10 > (s64)0) {
                        l5 = t10;
                        l6 = t11;
                        continue;
                    }
                    m5 = t11;
                    break;
                }
                m6 = m5;
            }
            u64 t12 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u);
            u32 m13;
            u64 m12;
            if ((u8*)t12 == (u8*)m6) {
                m13 = 0xFFFFFFFF;
                m12 = l1;
            } else {
                u32 v6 = At<u32>((void*)l4, 0);
                u32 v7 = At<u32>((void*)m6, 0);
                u32 m10;
                u64 m9;
                if (v6 >= v7) {
                    u64 v8 = At<u64>((void*)t0, 0x40);
                    u32 m7;
                    if (v8 == 0) {
                        m7 = 0xFFFFFFFF;
                    } else {
                        u64 t16 = (u64)((u8*)v8) + (((m6 - v3) >> 2) * l2);
                        u32 v9 = At<u32>((void*)t16, 0);
                        m7 = v9;
                    }
                    m10 = m7;
                    m9 = 4;
                } else {
                    m10 = 0xFFFFFFFF;
                    m9 = l1;
                }
                m13 = m10;
                m12 = m9;
            }
            u32 t17 = (u32)((u32)a1 >> (m13 & 31));
            u64 m37;
            u64 m38;
            if (((t17 >> 0) & 1) != 0) {
                u64 v10 = (u64)(s32)a2->mUnk00;
                u64 v11 = (u64)(s32)a2->mUnk04;
                u64 m31;
                u64 m30;
                u64 m27;
                u64 m28;
                if ((u64)((u64)v10 + 0x1) > v11) {
                    u64 t18 = (u64)((u64)((u64)v10 + 0x1) + ((u64)((u64)v10 + 0x1) << 2));
                    u64 r0 = AllocArrayTagged(t18 << 2, kAllocTag, 0);
                    u64 v12 = (u64)(s32)a2->mUnk00;
                    u64 v13 = a2->mUnk08;
                    u64 m19;
                    if ((u32)v12 != 0) {
                        u64 t20 = (u64)&((f32*)(v12))[v12];
                        u64 l7 = v13;
                        u64 l8 = t20 << 2;
                        u64 l9 = r0;
                        for (;;) {
                            u64 v14 = At<u64>((void*)l7, 0);
                            u64 v15 = At<u64>((void*)l7, 0x8);
                            u64 t22 = l8 - 0x14ull;
                            At<u32>((void*)l9, 0x10) = At<u32>((void*)l7, 0x10);
                            At<u64>((void*)l9, 0) = v14;
                            At<u64>((void*)l9, 0x8) = v15;
                            if (l8 == 0x14ull) {
                                break;
                            }
                            u64 nl7 = (u64)((u64)l7 + 0x14);
                            u64 nl9 = (u64)((u64)l9 + 0x14);
                            l7 = nl7;
                            l8 = t22;
                            l9 = nl9;
                        }
                        u64 v17 = a2->mUnk08;
                        m19 = v17;
                    } else {
                        m19 = v13;
                    }
                    u64 m26;
                    if (m19 != 0) {
                        u64 v18 = At<u64>(G_710182C348, 0);
                        u64 v19 = At<u64>(G_710182C348, 0x10);
                        u64 t26 = (u64)((u8*)v19) + (((m19 - v18) >> 17) & 0x7FFFFFFFFFF8ull);
                        u64 v20 = At<u64>((void*)t26, 0);
                        u64 v21 = At<u64>(G_710182C348, 0x20);
                        u64 t27 = (u64)((v20 == 0) ? v21 : v20);
                        u64 m23;
                        if (t27 == 0) {
                            m23 = r0;
                        } else {
                            u64 v22 = At<u64>((void*)t27, 0);
                            At<u64>(frame, 0x8) = r0;
                            ((void (*)(u64, u64))At<u64>((void*)v22, 0x30))(t27, m19);
                            m23 = At<u64>(frame, 0x8);
                        }
                        m26 = m23;
                    } else {
                        m26 = r0;
                    }
                    u32 v25 = a2->mUnk00;
                    a2->mUnk08 = m26;
                    a2->mUnk04 = (u32)(u64)((u64)v10 + 0x1);
                    m31 = (u64)v25;
                    m30 = (u64)((u64)v10 + 0x1);
                    m27 = 4;
                    m28 = 0x3333333333333334;
                } else {
                    m31 = v10;
                    m30 = (u64)(u32)v11;
                    m27 = m12;
                    m28 = l2;
                }
                u64 m36;
                u64 m32;
                u64 m33;
                if ((s32)(u32)m31 >= (s32)(u32)m30) {
                    u32 t28 = (u32)((u32)m30 << 1);
                    u32 t29 = (u32)(((u32)m30 == 0) ? (u32)m27 : t28);
                    u64 t30 = (u64)(s32)t29;
                    ReserveHeapPodElems5DA3D8(a2, t30);
                    m36 = (u64)a2->mUnk00;
                    m32 = 4;
                    m33 = 0x3333333333333334;
                } else {
                    m36 = m31;
                    m32 = m27;
                    m33 = m28;
                }
                u64 v27 = a2->mUnk08;
                u32 t31 = (u32)((u32)m36 + 1);
                a2->mUnk00 = t31;
                u32 v28 = At<u32>((void*)l4, 0x10);
                u64 t32 = (u64)(v27 + (u64)(s64)(s32)(u32)m36 * (u64)(s64)(s32)0x14u);
                u64 v29 = At<u64>((void*)l4, 0);
                u64 v30 = At<u64>((void*)l4, 0x8);
                At<u32>((void*)t32, 0x10) = v28;
                At<u64>((void*)t32, 0) = v29;
                At<u64>((void*)t32, 0x8) = v30;
                m37 = m32;
                m38 = m33;
            } else {
                m37 = m12;
                m38 = l2;
            }
            if ((u8*)((u64)l4 + 0x14) != (u8*)t1) {
                u64 nl4 = (u64)((u64)l4 + 0x14);
                l1 = m37;
                l2 = m38;
                l4 = nl4;
                continue;
            }
            break;
        }
    }
}
