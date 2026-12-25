// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1279CC4 {
    u8 mPad0[0x9D0];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x24];
    u32 mUnk9FC;  // 0x9FC
    u8 mPadA00[0xF0];
    u64 mUnkAF0;  // 0xAF0
};

u32 Fn_7101279CC4(Obj1279CC4* self, u64 a1, u8* a2) __asm__("Fn_7101279CC4");

// 0x7101279CC4
u32 Fn_7101279CC4(Obj1279CC4* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u32 v2 = self->mUnk9D0;
        if ((v1 == 0x5C709BE0u) ? v2 == 0x0u : 1) {
            return 0x0;
        } else {
            u32 v3 = self->mUnk9D4;
            if (((v3 >> 31) & 1) != 0) {
                return 0x0;
            } else {
                u32 v4 = self->mUnk9FC;
                if ((s32)v4 <= (s32)v3) {
                    return 0x0;
                } else {
                    u64 v5 = self->mUnkAF0;
                    if (v5 == 0) {
                        return 0x0;
                    } else {
                        u64 v6 = At<u64>((void*)v5, 0x408);
                        u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x400);
                        u64 t0 = (u64)(v6 + (v7 << 3));
                        u32 v8 = At<u32>((void*)v0, 0xC);
                        u64 m7;
                        if ((s32)(u32)v7 < (s32)0x1u) {
                            m7 = v6;
                        } else {
                            u64 t1 = (u64)(v7 & 0x1FFFFFFFFFFFFFFFull);
                            u64 m5;
                            u64 l0 = t1;
                            u64 l1 = v6;
                            for (;;) {
                                u64 t2 = (u64)(l0 >> 1);
                                u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                                u64 t5 = (u64)(l1 + (t2 << 3));
                                u32 v9 = At<u32>((void*)t5, 0x0);
                                u64 t6 = (u64)(t2);
                                if ((v9 < v8))  // cold
                                    t6 = (u64)((u64)((u64)(l0 + t3)));  // cold
                                u64 t7 = (u64)((v9 < v8) ? (u64)(u64)((u8*)t5 + 0x8) : l1);
                                if ((s64)t6 > (s64)0x0ull) {
                                    u64 nl0 = t6;
                                    u64 nl1 = t7;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m5 = t7;
                                    break;
                                }
                            }
                            m7 = m5;
                        }
                        if (m7 == t0) {
                            return 0x0;
                        } else {
                            u32 v10 = At<u32>((void*)m7, 0x0);
                            if (v10 <= v8) {
                                f32 v11 = At<f32>((void*)m7, 0x4);
                                u32 t8 = (u32)(v11 != v11 ? 0 : v11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v11);
                                u32 t9 = (u32)((v3 == t8) ? 1 : 0);
                                return t9;
                            } else {
                                return 0x0;
                            }
                        }
                    }
                }
            }
        }
    }
}
