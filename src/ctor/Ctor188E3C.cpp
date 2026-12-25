// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

Result Fn_7100188F98(void*, u64, u64) __asm__("Fn_7100188F98");
u64 Fn_71001891D0(u64, u64, u64) __asm__("Fn_71001891D0");

struct Obj188E3C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x2];
    u8 mUnk12;  // 0x12
};

u32 Init188E3C(Obj188E3C* self, u64 a1);

// 0x7100188E3C
u32 Init188E3C(Obj188E3C* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    new ((frame + 0x18)) Result(Fn_7100188F98(self, a1, 0x0));
    u32 v0 = (u32)At<u8>(frame, 0x28);
    u64 m19;
    if (v0 == 0) {
        m19 = 0x0;  // cold
    } else {
        u64 m6;
        u64 l0 = 0x1;
        u64 l1 = 0x1;
        for (;;) {
            u64 v1 = (u64)(s32)At<u32>(frame, 0x18);
            u64 v2 = self->mUnk08;
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x48u);
            u64 v3 = At<u64>((void*)t0, 0x28);
            u64 v4 = At<u64>((void*)t0, 0x30);
            u64 m2;
            if ((v3 != 0x0ull) ? v4 == 0x0ull : 1) {
                m2 = 0x0;  // cold
            } else {
                u64 v5 = At<u64>(frame, 0x20);
                u64 v6 = At<u64>((void*)v3, 0x0);
                u64 r1 = Fn_71001891D0(v4, v5, v6);
                u64 m0;
                if ((((u32)r1 >> 0) & 1) == 0) {
                    m0 = 0x0;  // cold
                } else {
                    u32 v7 = At<u32>(frame, 0x1C);
                    u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x48u);
                    u64 t2 = (u64)((u64)v7 >> 3);
                    u32 t3 = (u32)(0x1u << (v7 & 31));
                    u64 t4 = (u64)(t2 & 0x1FFFFFFCull);
                    u64 t5 = (u64)(t1 + t4);
                    u32 v8 = At<u32>((void*)t5, 0x38);
                    u32 t6 = (u32)(v8 & ~ t3);
                    At<u32>((void*)t5, 0x38) = t6;
                    m0 = l0;
                }
                m2 = m0;
            }
            u32 t7 = (u32)((u32)v1 + 0x1u);
            new ((frame + 0x0)) Result(Fn_7100188F98(self, a1, (u64)t7));
            u32 v9 = (u32)At<u8>(frame, 0x10);
            u32 m5;
            u64 m4;
            if (v9 != 0) {
                u64 v10 = At<u64>(frame, 0x0);
                u64 v11 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x18) = v10;
                At<u64>(frame, 0x20) = v11;
                u64 m3;
                if ((u32)l1 != 0) {
                    m3 = l1;
                } else {
                    m3 = 0x1;
                }
                m5 = 0x1;
                m4 = m3;
            } else {
                m5 = v9;
                m4 = (u64)v9;
            }
            if (m5 != 0) {
                u64 nl0 = m2;
                u64 nl1 = m4;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m6 = m2;
                break;
            }
        }
        u64 v12 = (u64)(s32)self->mUnk00;
        u32 m16;
        if ((u32)v12 == 0) {
            m16 = 0x0;  // cold
        } else {
            u64 v13 = self->mUnk08;
            u64 t8 = (u64)(v12 + (v12 << 3));
            u64 t9 = (u64)(t8 << 3);
            u32 m14;
            u64 l2 = (u64)((u64)v13 + 0x44);
            u64 l3 = 0x0;
            u64 l4 = t9;
            for (;;) {
                u32 v14 = At<u32>((void*)l2, -0xC);
                u32 v15 = At<u32>((void*)l2, -0x8);
                u32 t10 = (u32)(v14 | v15);
                u32 v16 = At<u32>((void*)l2, -0x4);
                u32 v17 = At<u32>((void*)l2, 0x0);
                u32 t11 = (u32)(v16 | v17);
                u32 t12 = (u32)(t10 | t11);
                u32 t13 = (u32)((t12 != 0x0u) ? 1 : 0);
                u64 t14 = (u64)(l4 - 0x48ull);
                u32 t15 = (u32)((u32)l3 | t13);
                if (l4 != 0x48ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x48);
                    u64 nl3 = (u64)t15;
                    u64 nl4 = t14;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m14 = t15;
                    break;
                }
            }
            m16 = m14;
        }
        u32 t16 = (u32)(m16 & 0x1u);
        self->mUnk12 = (u8)t16;
        m19 = m6;
    }
    u32 t17 = (u32)((u32)m19 & 0x1u);
    return t17;
}
