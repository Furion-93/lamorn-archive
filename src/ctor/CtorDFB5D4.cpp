// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A04638(u64) __asm__("Fn_7100A04638");

struct ObjDFB5D4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u32 mUnk40;  // 0x40
};

u32 InitDFB5D4(ObjDFB5D4* self, u8* a1, u64 a2, u8* a3);

// 0x7100DFB5D4
u32 InitDFB5D4(ObjDFB5D4* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk18;
    u32 m33;
    if ((u32)(0x60000000u & (u32)~v0) != 0) {
        u64 v1 = At<u64>(a1, 0x8);
        u32 v2 = (u32)At<u8>((void*)v1, 0xCC);
        u32 m0;
        if (((v2 >> 7) & 1) != 0) {
            m0 = 0x0;
        } else {
            u32 v3 = self->mUnk40;
            At<u32>(a3, 0x0) = v3;
            m0 = 0x1;
        }
        m33 = m0;
    } else {
        u64 v4 = At<u64>(a1, 0x50);
        u32 m24;
        if (v4 == 0) {
            m24 = 0x0;
        } else {
            u32 v5 = self->mUnk20;
            u32 m18;
            u64 m19;
            u64 m17;
            if (v5 != 0) {
                u64 v6 = At<u64>((void*)v4, 0x8);
                At<void*>(frame, 0x8) = a3;
                At<u64>(frame, 0x28) = v4;
                u64 r0 = Fn_7100A04638(v6);
                u64 v7 = (u64)(s32)self->mUnk20;
                u32 m9;
                if ((u32)v7 != 0) {
                    u64 v8 = self->mUnk28;
                    u64 t0 = (u64)&((f32*)(v7))[v7];
                    u64 t1 = (u64)(t0 << 2);
                    u32 m6;
                    u64 l0 = t1;
                    u64 l1 = (u64)(u64)(u8*)v8 + 0x10;
                    for (;;) {
                        u64 v9 = At<u64>((void*)r0, 0x0);
                        u64 v10 = At<u64>((void*)l1, -0x10);
                        if ((u8*)v10 != (u8*)v9) {
                            u64 t2 = (u64)(l0 - 0x14ull);
                            if (l0 == 0x14ull) {
                                u32 v11 = self->mUnk18;
                                u32 t3 = (u32)(v11 & 0xDFFFFFFFu);
                                m6 = t3;
                                break;
                            } else {
                                u64 nl0 = t2;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        } else {
                            u64 v12 = At<u64>((void*)l1, -0x8);
                            u64 v13 = At<u64>((void*)r0, 0x8);
                            if ((u8*)v12 == (u8*)v13) {
                                u32 v14 = self->mUnk18;
                                u32 v15 = At<u32>((void*)l1, 0x0);
                                u32 t4 = (u32)((v14 & ~(u32)0x7FF) | ((v15 >> 0) & 0x7FF));
                                m6 = t4;
                                break;
                            } else {
                                u64 t5 = (u64)(l0 - 0x14ull);
                                if (l0 == 0x14ull) {
                                    u32 v16 = self->mUnk18;
                                    u32 t6 = (u32)(v16 & 0xDFFFFFFFu);
                                    m6 = t6;
                                    break;
                                } else {
                                    u64 nl0 = t5;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                }
                            }
                        }
                    }
                    m9 = m6;
                } else {
                    u32 v17 = self->mUnk18;
                    u32 t7 = (u32)(v17 & 0xDFFFFFFFu);
                    m9 = t7;
                }
                u64 v18 = At<u64>(frame, 0x8);
                u64 v19 = At<u64>(frame, 0x28);
                m18 = m9;
                m19 = v19;
                m17 = v18;
            } else {
                m18 = v0;
                m19 = v4;
                m17 = (u64)(u64)a3;
            }
            u32 t8 = (u32)((m18 >> 26) & 0x7);
            u32 t9 = (u32)(m18 & 0x7FFu);
            u64 t10 = (u64)&((u64*)(m19))[(u64)(u32)t8];
            u64 v20 = At<u64>((void*)t10, 0x18);
            u64 t11 = (u64)(v20 + ((u64)(u32)t9 << 2));
            u32 v21 = At<u32>((void*)t11, 0x0);
            At<u32>((void*)m17, 0x0) = v21;
            m24 = 0x1;
        }
        m33 = m24;
    }
    return m33;
}
