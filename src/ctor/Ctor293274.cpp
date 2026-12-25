// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101875E88[] __asm__("g_7101875E88");
u64 Fn_71002934F4(u64, void*, void*) __asm__("Fn_71002934F4");
u64 Fn_71002936DC(u64, void*, u64) __asm__("Fn_71002936DC");
void Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj293274 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u16 mUnk14;  // 0x14
    u16 mUnk16;  // 0x16
};

u32 Fn_7100293274(Obj293274* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_7100293274");

// 0x7100293274
u32 Fn_7100293274(Obj293274* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = At<u32>(a1, 0x0);
    u32 m58;
    if (((v0 >> 31) & 1) != 0) {
        m58 = 0xFFFFFFFF;
    } else {
        u64 v1 = self->mUnk08;
        u32 v2 = (u32)At<u16>((void*)v1, 0x3C);
        u32 m55;
        if ((s32)v0 >= (s32)v2) {
            m55 = 0xFFFFFFFF;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x48);
            u64 t0 = (u64)&((u64*)(v3))[(u64)v0];
            u64 v4 = At<u64>((void*)t0, 0x0);
            u32 m52;
            if (v4 == 0) {
                m52 = 0xFFFFFFFF;
            } else {
                u32 v5 = (u32)At<u16>((void*)v4, 0x11);
                u32 v6 = (u32)At<u8>(a1, 0x1D);
                u32 t1 = (u32)(v5 & 0x107Fu);
                u32 v7 = (u32)self->mUnk14;
                u32 m25;
                u64 m29;
                u64 m23;
                u64 m30;
                if ((t1 == 0x1002u) ? v6 != 0x0u : 0) {
                    u32 v8 = At<u32>((void*)v4, 0x2C);
                    u32 m17;
                    u64 m21;
                    u64 m15;
                    u64 m22;
                    if ((s32)v8 < (s32)0x1u) {
                        m17 = v0;
                        m21 = 0xFFFFFFFF;
                        m15 = v4;
                        m22 = (u64)v7;
                    } else {
                        u32 v9 = (u32)self->mUnk16;
                        u64 t2 = (u64)((u64)(u64)self + (u64)v9);
                        u64 t3 = (u64)(t2 + 0x30ull);
                        u64 m13;
                        u64 m7;
                        u64 m14;
                        f32 l0 = f0;
                        f32 l1 = f1;
                        u64 l2 = v4;
                        u64 l3 = 0x0;
                        u64 l4 = t3;
                        u64 l5 = (u64)((u64)v4 + 0x30);
                        u64 l6 = 0xFFFFFFFF;
                        u64 l7 = (u64)v7;
                        for (;;) {
                            u64 t4 = (u64)((u64)(u64)a1 + (l3 << 2));
                            u64 t5 = (u64)&((f32*)(l5))[l3];
                            u32 v10 = At<u32>((void*)t5, 0x0);
                            u32 v11 = At<u32>((void*)t4, 0x20);
                            u64 m0;
                            u64 m2;
                            u64 m3;
                            u64 m4;
                            u64 m5;
                            u64 m6;
                            if (((v10 >> 31) & 1) != 0) {
                                At<u64>(frame, 0x18) = l3;
                                At<u64>(frame, 0x20) = l2;
                                At<u64>(frame, 0x10) = l5;
                                At<u64>(frame, 0x0) = l4;
                                At<u64>(frame, 0x8) = l7;
                                Fn_RunOpsE56A68(t2, (u64)v10, (u64)v11);
                                u64 v12 = At<u64>(frame, 0x10);
                                u64 v13 = At<u64>(frame, 0x18);
                                u64 v14 = At<u64>(frame, 0x0);
                                u64 v15 = At<u64>(frame, 0x8);
                                u64 v16 = At<u64>(frame, 0x20);
                                m0 = v16;
                                m2 = v13;
                                m3 = v14;
                                m4 = v12;
                                m5 = 0xFFFFFFFF;
                                m6 = v15;
                            } else {
                                u64 t6 = (u64)(((u64)v10 >> 21) & 0x7);
                                u64 t7 = (u64)((u64)v10 & 0x3Full);
                                u64 t8 = (u64)&((u64*)(l4))[t6];
                                u64 v17 = At<u64>((void*)t8, 0x0);
                                u64 t9 = (u64)&((u64*)(v17))[t7];
                                u64 v18 = At<u64>((void*)t9, 0x0);
                                u32 t10 = (u32)((v10 >> 6) & 0x3FF);
                                u64 t11 = (u64)&((f32*)(v18))[(u64)(u32)t10];
                                At<u32>((void*)t11, 0x4) = v11;
                                m0 = l2;
                                m2 = l3;
                                m3 = l4;
                                m4 = l5;
                                m5 = l6;
                                m6 = l7;
                            }
                            u64 v19 = (u64)(s32)At<u32>((void*)m0, 0x2C);
                            if ((s64)(u64)((u64)m2 + 0x1) < (s64)v19) {
                                u64 nl2 = m0;
                                u64 nl3 = (u64)((u64)m2 + 0x1);
                                u64 nl4 = m3;
                                u64 nl5 = m4;
                                u64 nl6 = m5;
                                u64 nl7 = m6;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m13 = m5;
                                m7 = m0;
                                m14 = m6;
                                break;
                            }
                        }
                        u32 v20 = At<u32>(a1, 0x0);
                        m17 = v20;
                        m21 = m13;
                        m15 = m7;
                        m22 = m14;
                    }
                    m25 = m17;
                    m29 = m21;
                    m23 = m15;
                    m30 = m22;
                } else {
                    m25 = v0;
                    m29 = 0xFFFFFFFF;
                    m23 = v4;
                    m30 = (u64)v7;
                }
                At<u32>(frame, 0x28) = m25;
                At<u32>(frame, 0x88) = (u32)m29;
                u32 v21 = (u32)At<u8>(a1, 0x14);
                At<u8>(frame, 0x2C) = 0xFF;
                At<u16>(frame, 0x30) = 0x1;
                u32 v22 = (u32)At<u8>(a1, 0x15);
                At<u8>(frame, 0x32) = 0x0;
                At<u64>(frame, 0x34) = 0x0;
                At<u64>(frame, 0x40) = 0x0;
                At<u16>(frame, 0x48) = 0x0;
                At<u8>(frame, 0x2D) = (u8)v21;
                u32 v23 = (u32)At<u8>(a1, 0x1E);
                At<u64>(frame, 0x80) = 0x0;
                At<u8>(frame, 0x2E) = (u8)v22;
                u32 v24 = (u32)At<u8>(a1, 0x1F);
                At<u8>(frame, 0x2F) = (u8)v23;
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = 0x0;
                At<u64>(frame, 0x60) = 0x0;
                At<u64>(frame, 0x68) = 0x0;
                At<u64>(frame, 0x70) = 0x0;
                At<u64>(frame, 0x78) = 0x0;
                u64 m36;
                u64 m39;
                if (v24 != 0) {
                    u32 v25 = (u32)At<u8>((void*)m23, 0x10);
                    u64 m32;
                    u64 m35;
                    if (v25 != 0) {
                        m32 = m23;
                        m35 = m30;
                    } else {
                        u64 v26 = self->mUnk08;
                        At<u64>(frame, 0x20) = m23;
                        u64 r1 = Fn_71002936DC(v26, G_7101875E88, JUNK_X(2));
                        u64 v27 = At<u64>(frame, 0x20);
                        if (!(r1 == 0)) {
                            u32 v28 = (u32)At<u8>((void*)r1, 0x0);
                            At<u8>(frame, 0x2C) = (u8)v28;
                        }
                        m32 = v27;
                        m35 = m30;
                    }
                    m36 = m32;
                    m39 = m35;
                } else {
                    m36 = m23;
                    m39 = m30;
                }
                f32 v29 = At<f32>(a1, 0x10);
                f32 m40;
                if (!(v29 == 0.0f)) {
                    f32 t12 = v29 * 60.0f;
                    At<f32>(frame, 0x34) = t12;
                    m40 = t12;
                } else {
                    m40 = v29;
                }
                u32 v30 = (u32)At<u16>((void*)m36, 0x11);
                if (((v30 >> 10) & 1) != 0) {
                    u32 t13 = (u32)((v30 >> 11) & 0x1);
                    At<u8>(frame, 0x2E) = (u8)t13;
                }
                f32 v31 = At<f32>(a1, 0xC);
                u64 t14 = (u64)((u64)(u64)self + m39);
                if (!(v31 == 0.0f)) {
                    u64 v32 = At<u64>((void*)m36, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x28);
                    f32 r2 = ((f32 (*)(u64, void*, u64, f32, f32))v33)(m36, self, 0x0, m40, JUNK_S(1));
                    if (!(!(r2 >= 0.0f))) {
                        At<u8>(frame, 0x31) = 0x1;
                        f32 t15 = v31 * 60.0f;
                        f32 t16 = r2 / t15;
                        At<f32>(frame, 0x38) = t16;
                    }
                }
                f32 v34 = At<f32>(a1, 0x8);
                if (!(v34 == 1.0f)) {
                    if (!(!(v34 > 0.0f))) {
                        At<f32>(frame, 0x38) = v34;
                        At<u8>(frame, 0x31) = 0x1;
                    }
                }
                u64 r3 = Fn_71002934F4(t14, self, (frame + 0x28));
                u32 m49;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    m49 = 0xFFFFFFFF;
                } else {
                    u64 v35 = At<u64>(frame, 0x78);
                    u32 m48;
                    if (v35 == 0) {
                        m48 = 0xFFFFFFFF;
                    } else {
                        u32 v36 = At<u32>((void*)v35, 0xC);
                        m48 = v36;
                    }
                    m49 = m48;
                }
                m52 = m49;
            }
            m55 = m52;
        }
        m58 = m55;
    }
    return m58;
}
