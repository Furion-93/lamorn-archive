// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823D28[] __asm__("g_7101823D28") __attribute__((aligned(8)));

struct Obj29060C {
    u8 mPad0[0x4];
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
    u64 mUnk08;  // 0x08
};

u64 Fn_710029060C(Obj29060C* self, u8* a1, u8* a2) __asm__("Fn_710029060C");

// 0x710029060C
u64 Fn_710029060C(Obj29060C* self, u8* a1, u8* a2) {
    u32 v0 = (u32)At<u8>(a2, 0x5);
    if (v0 != 0) {
        u64 v1 = At<u64>(a2, 0x28);  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x10);  // cold
        u64 r0 = ((u64 (*)(u64, void*, void*))v3)(v1, a1, a2);  // cold
        At<u64>(a2, 0x50) = r0;  // cold
        return r0;  // cold
    } else {
        u64 v4 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x48) = self;
        void* m33;
        u64 m32;
        if (v4 == 0) {
            u64 v5 = At<u64>(a2, 0x40);  // warm 1
            m33 = self;  // warm 1
            m32 = v5;  // warm 1
        } else {
            u32 v6 = At<u32>((void*)v4, 0x18);
            u64 t0 = (u64)((u64)v6 & 0xFull);
            u32 v7 = (u32)self->mUnk06;
            u64 v8 = At<u64>(G_7101823D28, 0);
            u64 t1 = (u64)&((u64*)(v8))[t0];
            u64 v9 = At<u64>((void*)t1, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 m4;
            if (((v7 >> 0) & 1) != 0) {
                u64 v11 = At<u64>((void*)v10, 0x20);  // warm 1
                u64 r1 = ((u64 (*)(u64, u64, u32))v11)(v9, v4, 0x0);  // warm 1
                m4 = r1;  // warm 1
            } else {
                u64 v12 = At<u64>((void*)v10, 0x8);
                u64 r2 = ((u64 (*)(u64, u64, u64))v12)(v9, v4, 0x1);
                m4 = r2;
            }
            u64 m26;
            if (m4 == 0) {
                m26 = m4;
            } else {
                u32 v13 = At<u32>((void*)m4, 0xC);
                u32 t2 = (u32)(v13 >> 28);
                u64 m20;
                if (t2 == 0x1u) {
                    u32 v14 = (u32)self->mUnk04;  // warm 1
                    u64 t3 = (u64)((u64)v14 - 0x1ull);  // warm 1
                    u64 m8;  // warm 1
                    if ((u64)v14 < 0x2ull) {  // warm 1
                        m8 = t3;  // warm 1
                    } else {
                        u64 v15 = At<u64>((void*)m4, 0x20);  // warm 1
                        u64 v16 = self->mUnk08;  // warm 1
                        u32 v17 = (u32)At<u16>((void*)v15, 0x14);  // warm 1
                        u64 m7;  // warm 1
                        u64 l0 = v16;  // warm 1
                        u64 l1 = 0x0;  // warm 1
                        for (;;) {  // warm 1
                            u32 v18 = (u32)At<u16>((void*)l0, 0x0);  // warm 1
                            if (v17 == v18) {  // warm 1
                                m7 = l1;  // warm 1
                                break;
                            } else {
                                if ((u64)(u32)t3 != (u64)((u64)l1 + 0x1)) {  // warm 1
                                    u64 nl0 = (u64)((u64)l0 + 0x8);  // warm 1
                                    u64 nl1 = (u64)((u64)l1 + 0x1);  // warm 1
                                    l0 = nl0;  // warm 1
                                    l1 = nl1;  // warm 1
                                    continue;
                                } else {
                                    m7 = t3;  // warm 1
                                    break;
                                }
                            }
                        }
                        m8 = m7;  // warm 1
                    }
                    u64 m14;  // warm 1
                    if (m8 != t3) {  // warm 1
                        m14 = m4;  // warm 1
                    } else {
                        u32 v19 = At<u32>((void*)m4, 0x18);  // warm 1
                        u64 t4 = (u64)((u64)v19 & 0xFull);  // warm 1
                        u64 t5 = (u64)((u8*)v8) + (t4 << 3);  // warm 1
                        u64 v20 = At<u64>((void*)t5, 0x0);  // warm 1
                        u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
                        u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
                        u64 r3 = ((u64 (*)(u64, u64, u64))v22)(v20, m4, 0x0);  // warm 1
                        m14 = r3;  // warm 1
                    }
                    m20 = m14;  // warm 1
                } else {
                    m20 = m4;
                }
                m26 = m20;
            }
            At<u64>(a2, 0x40) = m26;
            m33 = self;
            m32 = m26;
        }
        u32 v23 = (u32)At<u16>((void*)m33, 0x4);
        u32 t6 = (u32)(v23 - 0x1u);
        u64 m38;
        u64 m37;
        if ((m32 == 0) || (v23 < 0x2u)) {
            u64 v24 = At<u64>((void*)m33, 0x8);
            u64 t7 = (u64)(v24 + ((u64)(s32)t6 << 3));
            m38 = t7;
        } else {
            u64 v26 = At<u64>((void*)m32, 0x20);
            u32 v27 = (u32)At<u16>((void*)v26, 0x14);
            u64 v28 = At<u64>((void*)m33, 0x8);
            u64 m36;
            u64 l2 = (u64)t6;
            u64 l3 = v28;
            for (;;) {
                u32 v29 = (u32)At<u16>((void*)l3, 0x0);
                if (v27 == v29) {
                    m36 = l3;
                    break;
                } else {
                    u64 t9 = (u64)(l2 - 0x1ull);
                    if (l2 != 0x1ull) {
                        u64 nl2 = t9;
                        u64 nl3 = (u64)((u64)l3 + 0x8);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v30 = At<u64>((void*)m33, 0x8);
                        u64 t10 = (u64)(v30 + ((u64)(s32)t6 << 3));
                        m36 = t10;
                        break;
                    }
                }
            }
            m37 = m36;
            m38 = m37;
        }
        u32 v31 = (u32)At<u16>((void*)m38, 0x4);
        At<u16>(a2, 0x20) = (u16)v31;
        u64 v32 = At<u64>(a1, 0x8);
        u64 v33 = (u64)(s16)At<u16>((void*)m38, 0x2);
        u64 v34 = At<u64>((void*)v32, 0xB8);
        u32 v35 = (u32)At<u16>((void*)v34, 0x8);
        u64 t11 = (u64)(v34 + (u64)v35);
        u64 t12 = (u64)&((u64*)(t11))[v33];
        u64 v36 = At<u64>((void*)t12, 0x0);
        u32 v37 = (u32)At<u16>((void*)m38, 0x6);
        u64 t13 = (u64)((u64)v37 & 0x7FFFull);
        if (!((u32)t13 == 0x7FFFu)) {
            u32 v38 = (u32)At<u8>(a2, 0xA);
            if (v38 == 0) {
                if (!(((v37 >> 14) & 1) != 0)) {  // warm 1
                    if (!(m32 == 0)) {  // warm 1
                        f32 v39 = At<f32>(a2, 0xC);  // warm 1
                        if (!(!(v39 == 0.0f))) {  // warm 1
                            u32 v40 = (u32)At<u16>((void*)v34, 0x16);  // warm 1
                            u64 t14 = (u64)(v34 + (u64)v40);  // warm 1
                            u64 t15 = (u64)&((f32*)(t14))[t13];  // warm 1
                            f32 v41 = At<f32>((void*)t15, 0x0);  // warm 1
                            u64 v42 = At<u64>((void*)m32, 0x0);  // warm 1
                            u64 v43 = At<u64>((void*)v42, 0xD0);  // warm 1
                            f32 r4 = ((f32 (*)(u64, void*, u32, f32))v43)(m32, a1, 0x0, v39);  // warm 1
                            if (!(r4 == 0.0f)) {  // warm 1
                                if (!(r4 == 1.0f)) {  // warm 1
                                    At<f32>(a2, 0x58) = r4;  // warm 1
                                    At<f32>(a2, 0x5C) = v41;  // warm 1
                                }
                            }
                        }
                    }
                }
            }
        }
        u64 v44 = At<u64>((void*)v36, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x10);
        return ((u64 (*)(u64, void*, void*, u64))v45)(v36, a1, a2, v45);
    }
}
