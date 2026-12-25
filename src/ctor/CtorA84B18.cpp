// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(void*, u64, u64, u64) __asm__("memcpy");

struct ObjA84B18 {
    u8 mPad0[0x190];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x24];
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0xD0];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
};

struct RetA84B18 {
    u8 mPad0[0x18];
};

RetA84B18 Fn_7100A84B18(ObjA84B18* self, u64 a1) __asm__("Fn_7100A84B18");

// 0x7100A84B18
RetA84B18 Fn_7100A84B18(ObjA84B18* self, u64 a1) {
    RetA84B18 ret;
    u64 v0 = self->mUnk1B8;
    u64 t0 = (u64)((u64)a1 & 0xFFFFull);
    u32 v1 = self->mUnk190;
    u64 v2 = self->mUnk298;
    u64 t1 = (u64)(v0 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x30u);
    u64 v3 = self->mUnk2A0;
    u64 t2 = (u64)(((s32)v1 > (s32)(u32)(u16)(u32)a1) ? t1 : (u64)(u64)G_71013C0168);
    u64 v4 = self->mUnk290;
    if (v4 != 0) {
        u64 t3 = (u64)(v3 & 0x1ull);  // cold
        u64 t4 = (u64)(v4 + (u64)((s64)v3 >> 1));  // cold
        u64 m0;  // cold
        if (t3 == 0) {  // cold
            m0 = v2;  // cold
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((u8*)v2 + (u64)v5, 0x0);  // cold
            m0 = v6;  // cold
        }
        new (&ret) Result(((Result (*)(u64, u64, u64, u64))m0)(t4, a1, t2, m0));  // cold
        return ret;  // cold
    } else {
        u64 t6 = (u64)(v3 & 0x1ull);
        u64 t7 = (u64)(t6 | v2);
        u32 t8 = (u32)(((v3 != 0x0ull) ? t7 == 0x0ull : 1) ? 1 : 0);
        if (v2 != 0) {
            u64 t9 = (u64)(v4 + (u64)((s64)v3 >> 1));  // cold
            u64 m2;  // cold
            if (t6 == 0) {  // cold
                m2 = v2;  // cold
            } else {
                u64 v7 = At<u64>((void*)t9, 0x0);  // cold
                u64 t10 = (u64)((u8*)v7) + v2;  // cold
                u64 v8 = At<u64>((void*)t10, 0x0);  // cold
                m2 = v8;  // cold
            }
            new (&ret) Result(((Result (*)(u64, u64, u64, u64))m2)(t9, a1, t2, m2));  // cold
            return ret;  // cold
        } else {
            u64 v9 = self->mUnk2A8;
            if ((t8 != 0x0u) ? v9 != 0x0ull : 1) {
                u64 t11 = (u64)(v4 + (u64)((s64)v3 >> 1));  // cold
                u64 m4;  // cold
                if (t6 == 0) {  // cold
                    m4 = v2;  // cold
                } else {
                    u64 v10 = At<u64>((void*)t11, 0x0);  // cold
                    u64 v11 = At<u64>((u8*)v2 + (u64)v10, 0x0);  // cold
                    m4 = v11;  // cold
                }
                new (&ret) Result(((Result (*)(u64, u64, u64, u64))m4)(t11, a1, t2, m4));  // cold
                return ret;  // cold
            } else {
                Fn_memcpy(&ret, t2, 0x30, v2);
                return ret;
            }
        }
    }
}
