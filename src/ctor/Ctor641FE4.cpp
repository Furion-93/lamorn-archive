// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj641FE4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x6];
    u16 mUnk16;  // 0x16
};

u32 Fn_7100641FE4(Obj641FE4* self, u32 a1, u64 a2, f32 f0) __asm__("Fn_7100641FE4");

// 0x7100641FE4
u32 Fn_7100641FE4(Obj641FE4* self, u32 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u32 m50;
    if ((((u32)a1 >> 31) & 1) != 0) {
        m50 = 0x0;
    } else {
        u64 v0 = self->mUnk08;
        u32 v1 = (u32)At<u16>((void*)v0, 0x3C);
        u32 m44;
        if ((s32)v1 <= (s32)(u32)a1) {
            m44 = 0x0;
        } else {
            u64 v2 = At<u64>((void*)v0, 0x48);
            u64 t0 = (u64)&((u64*)(v2))[(u64)(u32)(u32)a1];
            u64 v3 = At<u64>((void*)t0, 0x0);
            u32 m37;
            if (v3 == 0) {
                m37 = 0x0;
            } else {
                u32 v4 = (u32)At<u16>((void*)v3, 0x11);
                u32 t1 = (u32)(v4 & 0x107Fu);
                u32 m30;
                if (t1 != 0x1002u) {
                    m30 = 0x0;
                } else {
                    u32 v5 = At<u32>((void*)v3, 0x2C);
                    if (!((s32)v5 < (s32)0x1u)) {
                        u32 v6 = (u32)self->mUnk16;
                        u64 t2 = (u64)((u64)(u64)self + (u64)v6);
                        u64 t3 = (u64)(t2 + 0x30ull);
                        f32 l0 = f0;
                        u64 l1 = (u64)(u64)self;
                        u64 l2 = 0x0;
                        u64 l3 = t3;
                        u64 l4 = t2;
                        u64 l5 = (u64)(u64)(u8*)v3 + 0x30;
                        u64 l6 = a2;
                        u64 l7 = v3;
                        for (;;) {
                            u64 t4 = (u64)&((f32*)(l5))[l2];
                            u32 v7 = At<u32>((void*)t4, 0x0);
                            u64 t5 = (u64)&((f32*)(l6))[l2];
                            u32 v8 = At<u32>((void*)t5, 0x0);
                            u64 m8;
                            u64 m3;
                            u64 m1;
                            u64 m4;
                            u64 m5;
                            u64 m6;
                            u64 m7;
                            if (((v7 >> 31) & 1) != 0) {
                                At<u64>(frame, 0x20) = l6;
                                At<u64>(frame, 0x28) = l4;
                                At<u64>(frame, 0x10) = l3;
                                At<u64>(frame, 0x18) = l7;
                                At<u64>(frame, 0x0) = l5;
                                At<u64>(frame, 0x8) = l2;
                                u64 r0 = Fn_RunOpsE56A68(l4, (u64)v7, (u64)v8);
                                u64 v9 = At<u64>(frame, 0x0);
                                u64 v10 = At<u64>(frame, 0x8);
                                u64 v11 = At<u64>(frame, 0x10);
                                u64 v12 = At<u64>(frame, 0x18);
                                u64 v13 = At<u64>(frame, 0x20);
                                u64 v14 = At<u64>(frame, 0x28);
                                m8 = v12;
                                m3 = v10;
                                m1 = r0;
                                m4 = v11;
                                m5 = v14;
                                m6 = v9;
                                m7 = v13;
                            } else {
                                u64 t6 = (u64)(((u64)v7 >> 21) & 0x7);
                                u64 t7 = (u64)((u64)v7 & 0x3Full);
                                u64 t8 = (u64)&((u64*)(l3))[t6];
                                u64 v15 = At<u64>((void*)t8, 0x0);
                                u64 t9 = (u64)&((u64*)(v15))[t7];
                                u64 v16 = At<u64>((void*)t9, 0x0);
                                u32 t10 = (u32)((v7 >> 6) & 0x3FF);
                                u64 t11 = (u64)&((f32*)(v16))[(u64)(u32)t10];
                                At<u32>((void*)t11, 0x4) = v8;
                                m8 = l7;
                                m3 = l2;
                                m1 = l1;
                                m4 = l3;
                                m5 = l4;
                                m6 = l5;
                                m7 = l6;
                            }
                            u64 v17 = (u64)(s32)At<u32>((void*)m8, 0x2C);
                            if ((s64)(u64)(u64)((u8*)m3 + 0x1) < (s64)v17) {
                                u64 nl1 = m1;
                                u64 nl2 = (u64)(u64)(u8*)m3 + 0x1;
                                u64 nl3 = m4;
                                u64 nl4 = m5;
                                u64 nl5 = m6;
                                u64 nl6 = m7;
                                u64 nl7 = m8;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m30 = 0x1;
                }
                m37 = m30;
            }
            m44 = m37;
        }
        m50 = m44;
    }
    return m50;
}
