// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");

struct ObjFF12A0 {
    u8 mPad0[0xA8];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xB0];
    u8 mUnk164;  // 0x164
};

u64 InitFF12A0(ObjFF12A0* self, u64 a1, u8* a2, f32 f0);

// 0x7100FF12A0
u64 InitFF12A0(ObjFF12A0* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = (u32)At<u8>(a2, 0x0);
    u64 m11;
    if (((v0 >> 0) & 1) == 0) {
        m11 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnkA8;
        At<u32>((void*)v1, 0x18) = 0x0;
        At<u32>((void*)v1, 0xB20) = 0x0;
        At<u32>((void*)v1, 0xB28) = 0x0;
        At<u32>((void*)v1, 0xB70) = 0x0;
        At<u64>((void*)v1, 0xB88) = 0x0;
        At<u32>((void*)v1, 0xD0C) = 0x0;
        At<u8>((void*)v1, 0xD10) = 0x0;
        At<u32>((void*)v1, 0xB94) = 0xFFFFFFFF;
        u32 v2 = (u32)self->mUnk164;
        u64 m10;
        if (v2 != 0) {
            u32 v3 = self->mUnkB0;
            u64 m8;
            if ((s32)v3 < (s32)0x1u) {
                m8 = (u64)(u64)self;
            } else {
                u64 v4 = self->mUnkA8;
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 m6;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = 0x0;
                u64 l3 = (u64)v3;
                u64 l4 = v4;
                for (;;) {
                    u64 t0 = (u64)(l2 << 3);
                    u64 t1 = (u64)((u8*)self + 0xB4) + t0;
                    u32 v6 = At<u32>((void*)t1, 0x0);
                    u64 m5;
                    u64 m4;
                    if ((u32)(v6 + 0x1u) == 0) {
                        m5 = l3;
                        m4 = l1;
                    } else {
                        u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x0);
                        u64 m3;
                        u64 m2;
                        if ((u32)v7 == 0) {
                            m3 = l3;
                            m2 = l1;
                        } else {
                            u64 v8 = At<u64>((void*)v5, 0x8);
                            u64 t2 = (u64)(v7 << 3);
                            u64 m1;
                            u64 m0;
                            u64 l5 = l1;
                            u64 l6 = t2;
                            u64 l7 = v8;
                            for (;;) {
                                u64 v9 = At<u64>((void*)l7, 0x0);
                                u64 t3 = (u64)((u8*)v9) + 0x23624ull;
                                u32 v10 = At<u32>((void*)t3, 0x0);
                                if (v10 == v6) {
                                    u64 t4 = (u64)((u64)(u64)((u8*)self + 0xB4) + (l2 << 3));
                                    u32 v11 = At<u32>((void*)t4, 0x4);
                                    if (((v11 >> 31) & 1) != 0) {
                                        m1 = l3;
                                        m0 = v9;
                                        break;
                                    } else {
                                        u64 t5 = (u64)(v9 + 0x14AD0ull);
                                        u32 v12 = At<u32>((void*)t5, 0x0);
                                        if ((s32)v11 >= (s32)v12) {
                                            m1 = l3;
                                            m0 = v9;
                                            break;
                                        } else {
                                            u64 r0 = Fn_IdRegistry_Find(v9, (u64)v11);
                                            if (r0 == 0) {
                                                m1 = l3;
                                                m0 = r0;
                                                break;
                                            } else {
                                                u64 v13 = At<u64>((void*)r0, 0x150);
                                                u32 v14 = At<u32>((void*)v13, 0x54);
                                                u32 t6 = (u32)(v14 & 0xFFFFFF7Fu);
                                                At<u32>((void*)v13, 0x54) = t6;
                                                u32 v15 = self->mUnkB0;
                                                m1 = (u64)v15;
                                                m0 = r0;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    u64 t7 = (u64)(l6 - 0x8ull);
                                    if (l6 != 0x8ull) {
                                        u64 nl5 = v9;
                                        u64 nl6 = t7;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m1 = l3;
                                        m0 = v9;
                                        break;
                                    }
                                }
                            }
                            m3 = m1;
                            m2 = m0;
                        }
                        m5 = m3;
                        m4 = m2;
                    }
                    if ((s64)(u64)(u64)((u8*)l2 + 0x1) < (s64)(u64)(s32)(u32)m5) {
                        u64 nl1 = m4;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        u64 nl3 = m5;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m6 = m4;
                        break;
                    }
                }
                m8 = m6;
            }
            self->mUnkB0 = 0x0;
            m10 = m8;
        } else {
            m10 = (u64)(u64)self;
        }
        m11 = m10;
    }
    return m11;
}
