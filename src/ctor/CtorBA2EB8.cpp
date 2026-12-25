// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");

struct ObjBA2EB8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 InitBA2EB8(ObjBA2EB8* self, u8* a1);

// 0x7100BA2EB8
u64 InitBA2EB8(ObjBA2EB8* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk10;
    u64 v1 = (u64)(s32)self->mUnk14;
    u64 v2 = self->mUnk18;
    u64 t0 = (u64)&((u64*)(v2))[v0];
    u64 v3 = (u64)(s32)At<u32>(a1, 0x10);
    u64 v4 = At<u64>(a1, 0x18);
    u64 t1 = (u64)(v0 + v3);
    u64 m42;
    u64 m46;
    u64 m39;
    u64 m40;
    if (t1 <= v1) {
        if (!((u32)v3 == 0)) {
            u64 l0 = v4;
            u64 l1 = t0;
            u64 l2 = v3;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                u64 t2 = (u64)(l2 - 0x1ull);
                At<u64>((void*)l1, 0x0) = v5;
                if (l2 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    u64 nl2 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v6 = self->mUnk10;
        m42 = (u64)v6;
        m46 = v3;
        m39 = (u64)(u64)self;
        m40 = (u64)(u64)a1;
    } else {
        u32 t3 = (u32)((u32)v1 << 1);
        u32 t4 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t3);
        u64 t5 = (u64)(s32)t4;
        u64 l3 = t5;
        for (;;) {
            u64 t6 = (u64)(l3 << 1);
            if (l3 < t1) {
                l3 = t6;
                continue;
            } else {
                break;
            }
        }
        u64 t7 = (u64)(l3 << 3);
        u64 m22;
        u64 m27;
        u64 m26;
        u64 m28;
        u64 m25;
        u64 m24;
        u64 m23;
        if (t7 == 0) {
            m22 = (u64)(u64)self;
            m27 = t0;
            m26 = 0x0;
            m28 = v3;
            m25 = v4;
            m24 = l3;
            m23 = (u64)(u64)a1;
        } else {
            u64 v7 = self->mUnk08;
            u64 t8 = (u64)(t7 | 0x7ull);
            u64 v8 = At<u64>((void*)v7, 0x8);
            u64 v9 = At<u64>((void*)v7, 0x10);
            u64 t9 = (u64)(t8 + v9);
            u64 m15;
            u64 m20;
            u64 m19;
            u64 m21;
            u64 m18;
            u64 m17;
            u64 m16;
            if (t9 > v8) {
                At<void*>(frame, 0x18) = a1;
                At<u64>(frame, 0x20) = v3;
                u64 t10 = (u64)(t7 | 0xFull);
                At<u64>(frame, 0x8) = v7;
                At<u64>(frame, 0x28) = v4;
                At<void*>(frame, 0x10) = self;
                At<u64>(frame, 0x0) = t7;
                At<u64>(frame, 0x30) = l3;
                At<u64>(frame, 0x38) = t0;
                u64 m7;
                if (t10 > v8) {
                    u64 v10 = At<u64>(frame, 0x8);
                    At<u64>((void*)v10, 0x8) = t10;
                    m7 = t10;
                } else {
                    m7 = v8;
                }
                u64 r0 = Fn_AllocScratch(m7);
                u64 m8;
                u64 m13;
                u64 m12;
                u64 m14;
                u64 m11;
                u64 m10;
                u64 m9;
                if (r0 == 0) {
                    u64 v11 = At<u64>(frame, 0x10);
                    u64 v12 = At<u64>(frame, 0x18);
                    u64 v13 = At<u64>(frame, 0x20);
                    u64 v14 = At<u64>(frame, 0x28);
                    u64 v15 = At<u64>(frame, 0x30);
                    u64 v16 = At<u64>(frame, 0x38);
                    m8 = v11;
                    m13 = v16;
                    m12 = 0x0;
                    m14 = v13;
                    m11 = v14;
                    m10 = v15;
                    m9 = v12;
                } else {
                    u64 v17 = At<u64>(frame, 0x0);
                    u64 v18 = At<u64>(frame, 0x8);
                    u64 v19 = At<u64>(frame, 0x28);
                    u64 v20 = At<u64>(frame, 0x30);
                    u64 v21 = At<u64>(frame, 0x38);
                    u64 v22 = At<u64>((void*)v18, 0x0);
                    At<u64>((void*)r0, 0x0) = v22;
                    At<u64>((void*)v18, 0x0) = r0;
                    u64 v23 = At<u64>(frame, 0x10);
                    u64 v24 = At<u64>(frame, 0x18);
                    u64 v25 = At<u64>(frame, 0x20);
                    u64 t11 = (u64)(r0 + 0x8ull);
                    u64 t12 = (u64)(v17 - r0);
                    u64 t13 = (u64)(t11 + 0x7ull);
                    u64 t14 = (u64)(t13 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t15 = (u64)(t12 + t14);
                    At<u64>((void*)v18, 0x10) = t15;
                    m8 = v23;
                    m13 = v21;
                    m12 = t14;
                    m14 = v25;
                    m11 = v19;
                    m10 = v20;
                    m9 = v24;
                }
                m15 = m8;
                m20 = m13;
                m19 = m12;
                m21 = m14;
                m18 = m11;
                m17 = m10;
                m16 = m9;
            } else {
                u64 v26 = At<u64>((void*)v7, 0x0);
                u64 t16 = (u64)(v26 + v9);
                u64 t17 = (u64)(t7 - v26);
                u64 t18 = (u64)(t16 + 0x7ull);
                u64 t19 = (u64)(t18 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t20 = (u64)(t17 + t19);
                At<u64>((void*)v7, 0x10) = t20;
                m15 = (u64)(u64)self;
                m20 = t0;
                m19 = t19;
                m21 = v3;
                m18 = v4;
                m17 = l3;
                m16 = (u64)(u64)a1;
            }
            m22 = m15;
            m27 = m20;
            m26 = m19;
            m28 = m21;
            m25 = m18;
            m24 = m17;
            m23 = m16;
        }
        u64 v27 = At<u64>((void*)m22, 0x18);
        u64 t21 = (u64)(m27 - v27);
        u64 t22 = (u64)((s64)t21 >> 3);
        u64 m30;
        if ((s64)t21 >= (s64)0x1ull) {
            u64 t23 = (u64)(((s64)t22 > (s64)0x1ull) ? t22 : 0x0ull + 1);
            u64 t24 = (u64)(t23 << 3);
            u64 l4 = 0x0;
            for (;;) {
                u64 v28 = At<u64>((void*)m22, 0x18);
                u64 t25 = (u64)((u8*)v28) + l4;
                u64 v29 = At<u64>((void*)t25, 0x0);
                u64 t26 = (u64)((u8*)m26) + l4;
                At<u64>((void*)t26, 0x0) = v29;
                if (t24 != (u64)(u64)((u8*)l4 + 0x8)) {
                    l4 = (u64)(u64)(u8*)l4 + 0x8;
                    continue;
                } else {
                    break;
                }
            }
            m30 = t23;
        } else {
            m30 = 0x0;
        }
        u64 m34;
        if ((u32)m28 == 0) {
            m34 = m30;
        } else {
            u64 t27 = (u64)(m30 + m28);
            u64 t28 = (u64)&((u64*)(m26))[m30];
            u64 l5 = m25;
            u64 l6 = t28;
            u64 l7 = m28;
            for (;;) {
                u64 v30 = At<u64>((void*)l5, 0x0);
                u64 t29 = (u64)(l7 - 0x1ull);
                At<u64>((void*)l6, 0x0) = v30;
                if (l7 != 0x1ull) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                    u64 nl7 = t29;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
            m34 = t27;
        }
        u64 v31 = (u64)(s32)At<u32>((void*)m22, 0x10);
        u64 m36;
        if (t22 < v31) {
            u64 t30 = (u64)&((u64*)(m26))[m34];
            u64 m35;
            u64 l8 = t30;
            u64 l9 = t22;
            for (;;) {
                u64 v32 = At<u64>((void*)m22, 0x18);
                u64 t31 = (u64)&((u64*)(v32))[l9];
                u64 v33 = At<u64>((void*)t31, 0x0);
                At<u64>((void*)l8, 0x0) = v33;
                u64 v34 = (u64)(s32)At<u32>((void*)m22, 0x10);
                if ((u64)(u64)((u8*)l9 + 0x1) >= v34) {
                    m35 = v34;
                    break;
                } else {
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
            }
            m36 = m35;
        } else {
            m36 = v31;
        }
        At<u64>((void*)m22, 0x18) = m26;
        At<u32>((void*)m22, 0x14) = (u32)m24;
        m42 = m36;
        m46 = m28;
        m39 = m22;
        m40 = m23;
    }
    u32 t32 = (u32)((u32)m42 + (u32)m46);
    At<u32>((void*)m39, 0x10) = t32;
    u64 v35 = At<u64>((void*)m40, 0x70);
    At<u64>((void*)m39, 0x70) = v35;
    u32 v36 = At<u32>((void*)m40, 0x78);
    At<u32>((void*)m39, 0x78) = v36;
    if (!(m39 == m40)) {
        u32 v37 = (u32)At<u8>((void*)m40, 0x7F);
        if (v37 != 0) {
            u32 v38 = (u32)At<u8>((void*)m40, 0x7E);
            u32 v39 = (u32)At<u16>((void*)m40, 0x7C);
            At<u16>((void*)m39, 0x7C) = (u16)v39;
            u32 v40 = (u32)At<u8>((void*)m39, 0x7F);
            At<u8>((void*)m39, 0x7E) = (u8)v38;
            if (!(v40 != 0)) {
                At<u8>((void*)m39, 0x7F) = 0x1;
            }
        } else {
            At<u8>((void*)m39, 0x7F) = (u8)v37;
        }
    }
    return m39;
}
