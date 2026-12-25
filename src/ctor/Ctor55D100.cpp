// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179F8C0[] __asm__("g_710179F8C0");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj55D100 {
    u8 mData[1];
};

struct Ret55D100 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret55D100 Fn_710055D100(Obj55D100* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_710055D100");

// 0x710055D100
Ret55D100 Fn_710055D100(Obj55D100* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    Ret55D100 ret;
    u32 v0 = (u32)At<u8>(a2, 0x28);
    u64 m49;
    u64 m50;
    if (v0 == 0) {
        u64 v1 = At<u64>(a2, 0x18);
        if (v1 == 0) {
            Pair2 p0 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            At<u32>((void*)r0, 0x8) = 0x1;
            At<void*>((void*)r0, 0x0) = G_710179F8C0;
            At<void*>((void*)r0, 0x10) = G_710179FB90;
            At<void*>(&ret, 0x0) = (u8*)r0 + 0x10;
            ret.mUnk08 = r0;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m3;
            u32 t5 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m3 = t5;
            if ((s32)m3 > (s32)0x0u) {
                m49 = (u64)(u64)G_7101825338;
                m50 = y0;
                goto tail0;
            } else {
                u64 v2 = At<u64>(G_7101825338, 0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                ((void (*)(void*, u64))v3)(G_7101825338, v3);
                return ret;
            }
        } else {
            u64 v4 = At<u64>((void*)v1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x28);
            new ((frame + 0x0)) Result(((Result (*)(u64, void*))v5)(v1, (u8*)a2 + 0x18));
            u64 v6 = At<u64>(frame, 0x8);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x18);
            new (&ret) Result(((Result (*)(u64, void*, u64))v8)(v6, self, a3));
            u32 v9 = (u32)At<u8>(frame, 0x0);
            u64 m15;
            u64 m16;
            if (v9 == 0) {
                m15 = 0x0;
                m16 = 0x0;
            } else {
                u64 v10 = At<u64>(frame, 0x8);
                u64 m8;
                u64 m9;
                if (v10 == 0) {
                    m8 = v10;
                    m9 = 0x0;
                } else {
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    Pair2 p4 = ((Pair2 (*)(u64))v12)(v10);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m8 = r4;
                    m9 = y4;
                }
                m15 = m8;
                m16 = m9;
            }
            m49 = m15;
            m50 = m16;
            goto tail0;
        }
    } else {
        u64 v13 = At<u64>(a1, 0x38);
        u64 v14 = (u64)(s32)At<u32>(a1, 0x30);
        u64 t8 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x14u);
        u64 m24;
        if ((s32)(u32)v14 < (s32)0x1u) {
            m24 = v13;
        } else {
            u64 t9 = (u64)&((f32*)(v14))[v14];
            u32 v15 = At<u32>(a2, 0x0);
            u64 t10 = (u64)(t9 << 2);
            u64 t11 = (u64)(((unsigned __int128)(u64)t10 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t12 = (u64)(t11 >> 4);
            u64 m18;
            u64 l0 = v13;
            u64 l1 = t12;
            u64 l2 = 0x0;
            for (;;) {
                u64 t13 = (u64)(l1 >> 1);
                u64 t14 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t15 = (u64)(l1 + t14);
                u64 t16 = (u64)(l0 + t13 * 0x14ull);
                u32 v16 = At<u32>((void*)t16, 0x0);
                u64 t17 = (u64)((v16 < v15) ? t15 : t13);
                u64 t18 = (u64)((v16 < v15) ? (u64)((u64)t16 + 0x14) : l0);
                if ((s64)t17 > (s64)0x0ull) {
                    u64 nl0 = t18;
                    u64 nl1 = t17;
                    u64 nl2 = t13;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m18 = t18;
                    break;
                }
            }
            m24 = m18;
        }
        u64 m37;
        if (t8 == m24) {
            goto tail2;
        }
        {
            u32 v17 = At<u32>(a2, 0x0);
            u32 v18 = At<u32>((void*)m24, 0x0);
            if (!(v17 >= v18)) {
                goto tail2;
            }
            u64 v19 = At<u64>(a1, 0x48);
            if (v19 == 0) {
                goto tail2;
            }
            u64 t19 = (u64)(m24 - v13);
            u64 t20 = (u64)(t19 >> 2);
            u64 t21 = (u64)(v19 + t20 * 0xCCCCCCCCCCCCCCD0ull);
            m37 = t21;
            goto tail3;
        }
        tail2:;
        {
            m37 = (u64)((u64)a1 + 0xA8);
        }
        tail3:;
        u64 v20 = At<u64>((void*)m37, 0x0);
        At<u64>(&ret, 0x0) = v20;
        u64 v21 = At<u64>((void*)m37, 0x8);
        ret.mUnk08 = v21;
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m49 = (u64)(u64)self;
        m50 = (u64)(u64)a1;
        goto tail0;
    }
    tail0:;
    {
        return ret;
    }
}
