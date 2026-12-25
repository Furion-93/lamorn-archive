// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEC958 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 GetEC958(ObjEC958* self, u8* a1);

// 0x71000EC958
u32 GetEC958(ObjEC958* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x2B7);
    if (v1 != 0) {
        return 0x1;  // cold
    } else {
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xC0);
        if ((u32)v2 == 0) {
            return 0x0;
        } else {
            u32 v3 = (u32)At<u8>((void*)v0, 0x2B6);
            u32 v4 = (u32)At<u8>((void*)v0, 0x2B5);
            u32 t0 = (u32)(v3 | v4);
            if (t0 != 0) {
                return 0x1;  // cold
            } else {
                u64 v5 = At<u64>((void*)v0, 0x160);
                u64 t1 = (u64)(v5 + (v2 << 2));
                u32 v6 = At<u32>(a1, 0x0);
                u64 m6;
                if ((s32)(u32)v2 < (s32)0x1u) {
                    m6 = v5;  // cold
                } else {
                    u64 t2 = (u64)(v2 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m0;
                    u64 l0 = v5;
                    u64 l1 = t2;
                    for (;;) {
                        u64 t3 = (u64)(l1 >> 1);
                        u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                        u64 t5 = (u64)(l1 + t4);
                        u64 t6 = (u64)(l0 + (t3 << 2));
                        u32 v7 = At<u32>((void*)t6, 0x0);
                        u64 t7 = (u64)((v7 < v6) ? t5 : t3);
                        u64 t8 = (u64)((v7 < v6) ? (u64)((u64)t6 + 0x4) : l0);
                        if ((s64)t7 > (s64)0x0ull) {
                            u64 nl0 = t8;
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m0 = t8;
                            break;
                        }
                    }
                    m6 = m0;
                }
                if ((u8*)m6 == (u8*)t1) {
                    return 0x0;
                } else {
                    u32 v8 = At<u32>((void*)m6, 0x0);
                    if (v8 <= v6) {
                        u64 v9 = At<u64>((void*)v0, 0x1A8);  // cold
                        if (v9 == 0) {  // cold
                            return 0x0;  // cold
                        } else {
                            u64 t9 = (u64)(m6 - v5);  // cold
                            u64 t10 = (u64)((s64)t9 >> 2);  // cold
                            u64 t11 = (u64)((u8*)v9) + t10;  // cold
                            u32 v10 = (u32)At<u8>((void*)t11, 0x0);  // cold
                            u32 t12 = (u32)((v10 != 0x0u) ? 1 : 0);  // cold
                            return t12;  // cold
                        }
                    } else {
                        return 0x0;
                    }
                }
            }
        }
    }
}
