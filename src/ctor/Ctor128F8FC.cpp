// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71001FCAEC(void*, void*, u64) __asm__("Fn_71001FCAEC");
f32 Fn_710065C4C4(void*, void*, u64) __asm__("Fn_710065C4C4");

struct Obj128F8FC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    f32 mUnkA8;  // 0xA8
};

f32 Fn_710128F8FC(Obj128F8FC* self, u8* a1, u64 a2) __asm__("Fn_710128F8FC");

// 0x710128F8FC
f32 Fn_710128F8FC(Obj128F8FC* self, u8* a1, u64 a2) {
    f32 v0 = self->mUnkA8;
    f32 m14;
    if (v0 > 0.0f) {
        m14 = v0;
        goto tail0;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x60);
        if (v2 == 0x1344B4AAu) {
            m14 = v0;
            goto tail0;
        } else {
            u64 v3 = At<u64>(a1, 0x10);
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 t0 = (u64)((u8*)v4) + 0x7F5F0ull;
            u64 v5 = At<u64>((void*)t0, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x50);
            u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x48);
            u64 t1 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u);
            u64 m6;
            u64 m13;
            if ((s32)(u32)v7 < (s32)0x1u) {
                m6 = v6;  // cold
                m13 = a2;  // cold
            } else {
                u64 t2 = (u64)&((f32*)(v7))[v7];
                u64 t3 = (u64)(t2 << 2);
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t5 = (u64)(t4 >> 4);
                u64 m0;
                u64 m5;
                u64 l0 = v6;
                u64 l1 = t5;
                u64 l2 = 0x0;
                for (;;) {
                    u64 t6 = (u64)(l1 >> 1);
                    u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t8 = (u64)(l1 + t7);
                    u64 t9 = (u64)(l0 + t6 * 0x14ull);
                    u32 v8 = At<u32>((void*)t9, 0x0);
                    u64 t10 = (u64)((v8 < v2) ? t8 : t6);
                    u64 t11 = (u64)((v8 < v2) ? (u64)((u64)t9 + 0x14) : l0);
                    if ((s64)t10 > (s64)0x0ull) {
                        u64 nl0 = t11;
                        u64 nl1 = t10;
                        u64 nl2 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m0 = t11;
                        m5 = t7;
                        break;
                    }
                }
                m6 = m0;
                m13 = m5;
            }
            if (t1 == m6) {
                m14 = v0;
                goto tail0;
            } else {
                u32 v9 = At<u32>((void*)m6, 0x0);
                if (v2 >= v9) {
                    u64 v10 = At<u64>((void*)v5, 0x60);  // cold
                    if (v10 == 0) {  // cold
                        m14 = v0;  // cold
                        goto tail0;  // cold
                    } else {
                        u64 t12 = (u64)(m6 - v6);  // cold
                        u64 t13 = (u64)((s64)t12 >> 2);  // cold
                        u64 t14 = (u64)(t13 * 0x3333333333333338ull);  // cold
                        u64 t15 = (u64)((u8*)v10) + t14;  // cold
                        f32 v11 = At<f32>((void*)t15, 0x0);  // cold
                        if (!(v11 > 0.0f)) {  // cold
                            m14 = v11;  // cold
                            goto tail0;  // cold
                        } else {
                            u32 r0 = Fn_71001FCAEC(self, a1, m13);  // cold
                            return Fn_710065C4C4(self, a1, (u64)r0);  // cold
                        }
                    }
                } else {
                    m14 = v0;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        return m14;
    }
}
