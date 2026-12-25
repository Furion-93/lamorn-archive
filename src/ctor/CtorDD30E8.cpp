// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE1E4[] __asm__("g_71013CE1E4");

struct ObjDD30E8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
    u8 mPad22[0x2];
    u32 mUnk24;  // 0x24
};

u32 InitDD30E8(ObjDD30E8* self, u64 a1, u64 a2, u32 a3);

// 0x7100DD30E8
u32 InitDD30E8(ObjDD30E8* self, u64 a1, u64 a2, u32 a3) {
    u32 v0 = (u32)self->mUnk20;
    u64 v1 = self->mUnk18;
    u64 m41;
    if (v0 != 0x5u) {
        u32 t0 = (u32)(v0 - 0x1u);
        u64 m26;
        if (t0 > 0x3u) {
            m26 = 0x0;
        } else {
            u64 m14;
            u64 m10;
            u32 m11;
            u32 m13;
            switch (t0) {
            case 2:
                {
                    u64 v2 = At<u64>((void*)v1, 0x48);
                    u32 v3 = At<u32>((void*)v1, 0xDC);
                    u64 v4 = At<u64>((void*)v1, 0x18);
                    u32 m0;
                    if (v2 != 0) {
                        u32 v5 = (u32)At<u8>((void*)v2, 0x26);
                        m0 = v5;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v1, 0xE4);
                        m0 = v6;
                    }
                    u32 t1 = (u32)((m0 == 0x0u) ? 0x0u : v3);
                    u32 m2;
                    if (v4 == 0) {
                        m2 = 0x0;
                    } else {
                        u32 m1;
                        if (m0 != 0) {
                            u32 v7 = At<u32>((void*)v1, 0xE0);
                            u32 t2 = (u32)(v7 + 0x1u);
                            m1 = t2;
                        } else {
                            u32 v8 = At<u32>((void*)v1, 0xD0);
                            m1 = v8;
                        }
                        m2 = m1;
                    }
                    u32 v9 = (u32)self->mUnk21;
                    u32 m3;
                    if (v9 != 0) {
                        m3 = 0x0;
                    } else {
                        self->mUnk20 = 0x6;
                        m3 = 0x1;
                    }
                    m14 = (u64)t1;
                    m10 = (u64)m2;
                    m11 = m3;
                    m13 = 0x0;
                }
                break;
            case 1:
                {
                    u32 v10 = self->mUnk24;
                    u64 v11 = At<u64>((void*)v1, 0x18);
                    u64 m6;
                    if (v11 == 0) {
                        m6 = v11;
                    } else {
                        u64 v12 = At<u64>((void*)v1, 0x48);
                        u64 t3 = (u64)((v12 == 0x0ull) ? (u64)(u64)((u8*)v1 + 0xE4) : (u64)(u64)((u8*)v12 + 0x26));
                        u32 v13 = (u32)At<u8>((void*)t3, 0x0);
                        u32 m5;
                        if (v13 != 0) {
                            u32 v14 = At<u32>((void*)v1, 0xE0);
                            u32 t4 = (u32)(v14 + 0x1u);
                            m5 = t4;
                        } else {
                            u32 v15 = At<u32>((void*)v1, 0xD0);
                            m5 = v15;
                        }
                        m6 = (u64)m5;
                    }
                    self->mUnk20 = 0x3;
                    m14 = (u64)v10;
                    m10 = m6;
                    m11 = 0x0;
                    m13 = 0x0;
                }
                break;
            case 0:
                {
                    u64 v16 = At<u64>((void*)v1, 0x48);
                    u32 v17 = self->mUnk24;
                    u64 t5 = (u64)((v16 == 0x0ull) ? (u64)(u64)((u8*)v1 + 0xE4) : (u64)(u64)((u8*)v16 + 0x26));
                    u32 v18 = (u32)At<u8>((void*)t5, 0x0);
                    u32 v19 = At<u32>((void*)v1, 0xDC);
                    u32 t6 = (u32)((v18 == 0x0u) ? 0x0u : v19);
                    self->mUnk20 = 0x3;
                    m14 = (u64)v17;
                    m10 = (u64)t6;
                    m11 = 0x0;
                    m13 = 0x0;
                }
                break;
            case 3:
                {
                    u64 v20 = At<u64>((void*)v1, 0x18);
                    u64 m9;
                    if (v20 == 0) {
                        m9 = v20;
                    } else {
                        u64 v21 = At<u64>((void*)v1, 0x48);
                        u64 t7 = (u64)((v21 == 0x0ull) ? (u64)(u64)((u8*)v1 + 0xE4) : (u64)(u64)((u8*)v21 + 0x26));
                        u32 v22 = (u32)At<u8>((void*)t7, 0x0);
                        u32 m7;
                        if (v22 != 0) {
                            u32 v23 = At<u32>((void*)v1, 0xE0);
                            u32 t8 = (u32)(v23 + 0x1u);
                            m7 = t8;
                        } else {
                            u32 v24 = At<u32>((void*)v1, 0xD0);
                            m7 = v24;
                        }
                        m9 = (u64)m7;
                    }
                    u32 v25 = At<u32>((void*)v1, 0xD0);
                    self->mUnk20 = 0x6;
                    m14 = m9;
                    m10 = (u64)v25;
                    m11 = 0x0;
                    m13 = 0x1;
                }
                break;
            }
            if (!((s32)(u32)a2 < (s32)0x1u)) {
                u64 t9 = (u64)((u64)(s64)(s32)(u32)a3 * (u64)(s64)(s32)0x18u);
                u64 t10 = (u64)(((u64)a2 & 0xFFFFFFFF) << 5);
                u64 l0 = (u64)(u64)self;
                u64 l1 = 0x0;
                u64 l2 = 0x0;
                u64 l3 = t9;
                u64 l4 = 0x0;
                for (;;) {
                    u64 v26 = At<u64>((void*)v1, 0xC8);
                    u64 t11 = (u64)(v26 + l3);
                    u32 v27 = (u32)At<u8>((void*)t11, 0x0);
                    u64 m16;
                    u64 m15;
                    if (v27 != 0) {
                        m16 = l4;
                        m15 = l2;
                    } else {
                        u64 v28 = At<u64>((void*)t11, 0x8);
                        m16 = 0x6;
                        m15 = (u64)(u64)(u8*)v28 + 0x40;
                    }
                    u64 v29 = At<u64>((void*)t11, 0x10);
                    u64 t12 = (u64)((u64)a1 + l1);
                    u32 v30 = At<u32>((void*)t11, 0x4);
                    At<u32>((void*)t12, 0x10) = (u32)m14;
                    At<u32>((void*)t12, 0x14) = (u32)m10;
                    At<u16>((void*)t12, 0x1C) = (u16)(u32)m16;
                    At<u8>((void*)t12, 0x1E) = (u8)m11;
                    At<u8>((void*)t12, 0x1F) = (u8)m13;
                    At<u32>((void*)t12, 0x18) = v30;
                    At<u64>((void*)t12, 0x0) = v29;
                    At<u64>((void*)t12, 0x8) = m15;
                    if (t10 != (u64)(u64)((u8*)l1 + 0x20)) {
                        u64 nl0 = v29;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                        u64 nl2 = m15;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x18;
                        u64 nl4 = m16;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m26 = a2;
        }
        m41 = m26;
    } else {
        u32 v31 = self->mUnk24;
        u32 v32 = At<u32>((void*)v1, 0xD0);
        self->mUnk20 = 0x6;
        if (!((s32)(u32)a2 < (s32)0x1u)) {
            u64 t13 = (u64)((u64)(s64)(s32)(u32)a3 * (u64)(s64)(s32)0x18u);
            u64 t14 = (u64)(((u64)a2 & 0xFFFFFFFF) << 5);
            u64 l5 = (u64)(u64)self;
            u64 l6 = 0x0;
            u64 l7 = 0x0;
            u64 l8 = t13;
            u64 l9 = 0x0;
            for (;;) {
                u64 v33 = At<u64>((void*)v1, 0xC8);
                u64 t15 = (u64)(v33 + l8);
                u32 v34 = (u32)At<u8>((void*)t15, 0x0);
                u64 m30;
                u64 m29;
                if (v34 != 0) {
                    m30 = l9;
                    m29 = l7;
                } else {
                    u64 v35 = At<u64>((void*)t15, 0x8);
                    m30 = 0x6;
                    m29 = (u64)(u64)(u8*)v35 + 0x40;
                }
                u64 v36 = At<u64>((void*)t15, 0x10);
                u64 t16 = (u64)((u64)a1 + l6);
                u32 v37 = At<u32>((void*)t15, 0x4);
                At<u32>((void*)t16, 0x10) = v31;
                At<u32>((void*)t16, 0x14) = v32;
                At<u16>((void*)t16, 0x1C) = (u16)(u32)m30;
                At<u8>((void*)t16, 0x1E) = 0x0;
                At<u8>((void*)t16, 0x1F) = 0x1;
                At<u32>((void*)t16, 0x18) = v37;
                At<u64>((void*)t16, 0x0) = v36;
                At<u64>((void*)t16, 0x8) = m29;
                if (t14 != (u64)(u64)((u8*)l6 + 0x20)) {
                    u64 nl5 = v36;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x20;
                    u64 nl7 = m29;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x18;
                    u64 nl9 = m30;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
        m41 = a2;
    }
    return (u32)m41;
}
