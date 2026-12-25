// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71019EF280 __asm__("g_71019EF280");
f32 Fn_71007A67D8(u64, u64, u64) __asm__("Fn_71007A67D8");
u64 Fn_71007A6E78(void*, u64) __asm__("Fn_71007A6E78");
u64 Fn_7100A031A0(void*, u64, f32) __asm__("Fn_7100A031A0");

struct Obj8DF6DC {
    u8 mPad0[0x666];
    u8 mUnk666;  // 0x666
};

u64 Fn_71008DF6DC(Obj8DF6DC* self, u64 a1) __asm__("Fn_71008DF6DC");

// 0x71008DF6DC
u64 Fn_71008DF6DC(Obj8DF6DC* self, u64 a1) {
    u32 v0 = (u32)self->mUnk666;
    if (v0 == 0) {
        u64 r0 = Fn_71007A6E78(self, a1);
        if (r0 == 0) {
            return r0;
        } else {
            u64 v1 = At<u64>((void*)r0, 0x20);
            u64 v2 = At<u64>((void*)v1, 0xF0);
            u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
            u64 m11;
            if ((u32)v3 == 0) {
                u64 t0 = (u64)(v2 + (v3 << 2));
                u64 m0;
                if (v2 == t0) {
                    m0 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0xB0);
                    u64 t1 = (u64)(v2 - v2);
                    u64 t2 = (u64)(v4 + t1);
                    m0 = t2;
                }
                m11 = m0;
            } else {
                u64 t3 = (u64)(v3 << 2);
                u64 m4;
                u64 l0 = v2;
                u64 l1 = t3;
                for (;;) {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    if (v5 == 0x3613BF1u) {
                        u64 t4 = (u64)(v2 + (v3 << 2));
                        if (l0 == t4) {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v6 = At<u64>((void*)v1, 0xB0);
                            u64 t5 = (u64)(l0 - v2);
                            u64 t6 = (u64)(v6 + t5);
                            m4 = t6;
                            break;
                        }
                    } else {
                        if (l1 != 0x4ull) {
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m11 = m4;
            }
            u32 v7 = At<u32>((void*)m11, 0x0);
            if ((u32)(v7 + 0x1u) == 0) {
                return r0;
            } else {
                u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                u64 v8 = At<u64>((void*)t10, 0x0);
                if (v8 == 0) {
                    return r0;
                } else {
                    u32 v9 = At<u32>((void*)v8, 0x18);
                    if (v9 != v7) {
                        return r0;
                    } else {
                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t11 = (u32)(v10 & 0x6u);
                        if (t11 != 0x2u) {
                            return r0;
                        } else {
                            u64 v11 = At<u64>((void*)v8, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x10);
                            u64 r1 = ((u64 (*)(u64))v12)(v8);
                            if ((u32)r1 != 0x3613BF1u) {
                                return r1;
                            } else {
                                u32 v13 = G_71019EF280;
                                f32 r2 = Fn_71007A67D8(v8, (u64)v13, a1);
                                return Fn_7100A031A0(self, a1, r2);
                            }
                        }
                    }
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
