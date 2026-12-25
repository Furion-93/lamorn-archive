// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjEF9840 {
    u8 mPad0[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u32 GetEF9840(ObjEF9840* self);

// 0x7100EF9840
u32 GetEF9840(ObjEF9840* self) {
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
    u64 t0 = (u64)(v0 + (v1 << 2));
    u64 t1 = (u64)(v1 << 2);
    u64 m6;
    if ((u32)v1 == 0) {
        u64 m0;
        if ((u8*)v0 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 t2 = (u64)(v0 - v0);
            u64 v2 = self->mUnkB0;
            u64 t3 = (u64)(v2 + t2);
            m0 = t3;
        }
        m6 = m0;
    } else {
        u64 m2;
        u64 l0 = v0;
        u64 l1 = t1;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x97EE0FEAu) {
                if ((u8*)l0 == (u8*)t0) {
                    m2 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 t4 = (u64)(l0 - v0);
                    u64 v4 = self->mUnkB0;
                    u64 t5 = (u64)(v4 + t4);
                    m2 = t5;
                    break;
                }
            } else {
                u64 t6 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m2 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m6 = m2;
    }
    u32 v5 = At<u32>((void*)m6, 0x0);
    if ((u32)(v5 + 0x1u) != 0) {
        return 0x1;
    } else {
        u64 m14;
        if ((u32)v1 == 0) {
            u64 m8;
            if ((u8*)v0 == (u8*)t0) {
                m8 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 t7 = (u64)(v0 - v0);
                u64 v6 = self->mUnkB0;
                u64 t8 = (u64)(v6 + t7);
                m8 = t8;
            }
            m14 = m8;
        } else {
            u64 m10;
            u64 l2 = v0;
            u64 l3 = t1;
            for (;;) {
                u32 v7 = At<u32>((void*)l2, 0x0);
                if (v7 == 0xD5DCB013u) {
                    if ((u8*)l2 == (u8*)t0) {
                        m10 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 t9 = (u64)(l2 - v0);
                        u64 v8 = self->mUnkB0;
                        u64 t10 = (u64)(v8 + t9);
                        m10 = t10;
                        break;
                    }
                } else {
                    u64 t11 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t11;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m10 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m14 = m10;
        }
        u32 v9 = At<u32>((void*)m14, 0x0);
        if ((u32)(v9 + 0x1u) == 0) {
            u64 m26;
            if ((u32)v1 == 0) {
                u64 m16;
                if ((u8*)v0 == (u8*)t0) {
                    m16 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v10 = self->mUnkB0;
                    u64 t12 = (u64)(v0 - v0);
                    u64 t13 = (u64)(v10 + t12);
                    m16 = t13;
                }
                m26 = m16;
            } else {
                u64 m20;
                u64 l4 = t1;
                u64 l5 = v0;
                for (;;) {
                    u32 v11 = At<u32>((void*)l5, 0x0);
                    if (v11 == 0x3254E042u) {
                        if ((u8*)l5 == (u8*)t0) {
                            m20 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v12 = self->mUnkB0;
                            u64 t14 = (u64)(l5 - v0);
                            u64 t15 = (u64)(v12 + t14);
                            m20 = t15;
                            break;
                        }
                    } else {
                        u64 t16 = (u64)(l4 - 0x4ull);
                        if (l4 != 0x4ull) {
                            u64 nl4 = t16;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m20 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m26 = m20;
            }
            u32 v13 = At<u32>((void*)m26, 0x0);
            u32 t17 = (u32)(((u32)(v13 + 0x1u) != 0) ? 1 : 0);
            return t17;
        } else {
            return 0x1;
        }
    }
}
