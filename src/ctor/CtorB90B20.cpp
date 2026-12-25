// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100365AC4(u64, u64, u64, u64) __asm__("Fn_7100365AC4");

struct ObjB90B20 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitB90B20(ObjB90B20* self, u64 a1, u64 a2, u64 a3);

// 0x7100B90B20
u32 InitB90B20(ObjB90B20* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk18;
    u64 m14;
    if (v0 == 0) {
        m14 = v0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x10);
        u32 v2 = (u32)At<u8>((void*)v1, 0x28);
        u32 m11;
        if (((v2 >> 1) & 1) != 0) {
            u64 v3 = At<u64>((void*)v1, 0x10);
            u64 r0 = Fn_7100365AC4(v0, a1, (u64)(u32)a2, (u64)(u32)a3);
            u64 v4 = At<u64>((void*)r0, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x120);
            ((void (*)(u64, u64, u64))v5)(r0, a1, v3);
            if (!(v3 == 0)) {
                u64 v6 = At<u64>((void*)v3, 0x10);
                if (!(v6 == 0)) {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    if (!((s32)v7 < (s32)0x1u)) {
                        u64 l0 = 0x0;
                        u64 l1 = (u64)v7;
                        for (;;) {
                            u64 v8 = At<u64>((void*)v6, 0x20);
                            u64 t0 = (u64)&((u64*)(v8))[l0];
                            u64 v9 = At<u64>((void*)t0, 0x0);
                            u64 m0;
                            if (v9 != v0) {
                                m0 = l1;
                            } else {
                                u64 t1 = (u64)((u8*)v8) + (l0 << 3);
                                At<u64>((void*)t1, 0x0) = r0;
                                u32 v10 = At<u32>((void*)v6, 0x18);
                                m0 = (u64)v10;
                            }
                            if ((s64)(u64)(u64)((u8*)l0 + 0x1) < (s64)(u64)(s32)(u32)m0) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                                u64 nl1 = m0;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            self->mUnk18 = r0;
            m11 = 0x1;
        } else {
            u32 m8;
            if (((v2 >> 0) & 1) == 0) {
                u64 v11 = At<u64>((void*)v0, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x160);
                u64 r2 = ((u64 (*)(u64, u64, u64, u64, u32))v12)(v0, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
                u32 m5;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m5 = 0x0;
                } else {
                    m5 = 0x1;
                }
                m8 = m5;
            } else {
                m8 = 0x0;
            }
            m11 = m8;
        }
        m14 = (u64)m11;
    }
    u64 v13 = self->mUnk30;
    u64 m29;
    if (v13 == 0) {
        m29 = m14;
    } else {
        u64 v14 = At<u64>((void*)v13, 0x10);
        u32 v15 = (u32)At<u8>((void*)v14, 0x28);
        u64 m26;
        if (((v15 >> 1) & 1) != 0) {
            u64 v16 = At<u64>((void*)v14, 0x10);
            u64 r3 = Fn_7100365AC4(v13, a1, (u64)(u32)a2, (u64)(u32)a3);
            u64 v17 = At<u64>((void*)r3, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x120);
            ((void (*)(u64, u64, u64))v18)(r3, a1, v16);
            if (!(v16 == 0)) {
                u64 v19 = At<u64>((void*)v16, 0x10);
                if (!(v19 == 0)) {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    if (!((s32)v20 < (s32)0x1u)) {
                        u64 l2 = 0x0;
                        u64 l3 = (u64)v20;
                        for (;;) {
                            u64 v21 = At<u64>((void*)v19, 0x20);
                            u64 t2 = (u64)((u8*)v21) + (l2 << 3);
                            u64 v22 = At<u64>((void*)t2, 0x0);
                            u64 m15;
                            if (v22 != v13) {
                                m15 = l3;
                            } else {
                                u64 t3 = (u64)((u8*)v21) + (l2 << 3);
                                At<u64>((void*)t3, 0x0) = r3;
                                u32 v23 = At<u32>((void*)v19, 0x18);
                                m15 = (u64)v23;
                            }
                            if ((s64)(u64)(u64)((u8*)l2 + 0x1) < (s64)(u64)(s32)(u32)m15) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                                u64 nl3 = m15;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            self->mUnk30 = r3;
            m26 = 0x1;
        } else {
            u64 m23;
            if (((v15 >> 0) & 1) == 0) {
                u64 v24 = At<u64>((void*)v13, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x160);
                u64 r5 = ((u64 (*)(u64, u64, u64, u64, u32))v25)(v13, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
                u64 m20;
                if ((((u32)r5 >> 0) & 1) == 0) {
                    m20 = m14;
                } else {
                    m20 = 0x1;
                }
                m23 = m20;
            } else {
                m23 = m14;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    u64 v26 = self->mUnk28;
    u64 m35;
    if (v26 == 0) {
        m35 = m29;
    } else {
        u64 v27 = At<u64>((void*)v26, 0x10);
        u32 v28 = (u32)At<u8>((void*)v27, 0x28);
        u64 m32;
        if (((v28 >> 0) & 1) != 0) {
            m32 = m29;
        } else {
            u64 v29 = At<u64>((void*)v26, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x160);
            u64 r6 = ((u64 (*)(u64, u64, u64, u64, u32))v30)(v26, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
            u32 t4 = (u32)(((u32)((u32)r6 & 0x1u) == 0) ? (u32)m29 : 0x0u + 1);
            m32 = (u64)t4;
        }
        m35 = m32;
    }
    return (u32)m35;
}
