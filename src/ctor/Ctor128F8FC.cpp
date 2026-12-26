// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_71001FCAEC(void*, void*, u64) __asm__("Fn_71001FCAEC");
f32 Fn_710065C4C4(void*, void*, u64) __asm__("Fn_710065C4C4");

struct Obj128F8FC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    f32 mUnkA8;  // 0xA8
};

struct Arg1_128F8FC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

f32 Fn_710128F8FC(Obj128F8FC* self, Arg1_128F8FC* a1, u64 a2) __asm__("Fn_710128F8FC");

// 0x710128F8FC
f32 Fn_710128F8FC(Obj128F8FC* self, Arg1_128F8FC* a1, u64 a2) {
    f32 v0 = self->mUnkA8;
    f32 m14;
    if (v0 > 0.0f) {
        m14 = v0;
        goto tail0;
    } else {
        u32 v2 = At<u32>(self->mUnk30, 0x60);
        if (v2 == 0x1344B4AAu) {
            m14 = v0;
            goto tail0;
        } else {
            u64 t0 = (u64)((u8*)At<u64>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
            u64 v5 = At<u64>(t0, 0);
            u64 v6 = At<u64>(v5, 0x50);
            u64 v7 = (u64)(s32)At<u32>(v5, 0x48);
            u64 t1 = v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u;
            u64 m6;
            u64 m13;
            if ((s32)(u32)v7 < (s32)1) {
                m6 = v6;  // cold
                m13 = a2;  // cold
            } else {
                u64 t2 = (u64)&((f32*)(v7))[v7];
                u64 t3 = t2 << 2;
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 m0;
                u64 m5;
                u64 l0 = v6;
                u64 l1 = t4 >> 4;
                u64 l2 = 0;
                for (;;) {
                    u64 t6 = l1 >> 1;
                    u64 t7 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
                    u64 t9 = l0 + t6 * 0x14ull;
                    u32 v8 = At<u32>(t9, 0);
                    u64 t10 = (v8 < v2) ? (l1 + t7) : t6;
                    u64 t11 = (u64)((v8 < v2) ? (u64)((u64)t9 + 0x14) : l0);
                    if ((s64)t10 > (s64)0) {
                        l0 = t11;
                        l1 = t10;
                        l2 = t6;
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
                if (v2 >= At<u32>(m6, 0)) {
                    u64 v10 = At<u64>(v5, 0x60);  // cold
                    if (v10 == 0) {  // cold
                        m14 = v0;  // cold
                        goto tail0;  // cold
                    } else {
                        u64 t13 = (s64)(m6 - v6) >> 2;  // cold
                        u64 t15 = (u64)((u8*)v10) + (t13 * 0x3333333333333338ull);  // cold
                        f32 v11 = At<f32>(t15, 0);  // cold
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
