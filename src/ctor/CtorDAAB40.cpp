// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017841F8[] __asm__("g_71017841F8");
extern u64 G_710182CAF0 __asm__("g_710182CAF0");

struct ObjDAAB40 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void InitDAAB40(ObjDAAB40* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DAAB40
void InitDAAB40(ObjDAAB40* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk38;
    self->mUnk00 = G_71017841F8;
    u64 v1 = (u64)(s32)self->mUnk30;
    u64 m15;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l9 = v0;
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m1 = t2;
                    break;
                }
            }
            u64 m3;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = At<u64>((void*)l11, 0x8);  // warm 300
                u64 v4 = At<u64>((void*)v3, 0x0);  // warm 300
                u64 v5 = At<u64>((void*)v4, 0x8);  // warm 300
                Pair2 p0 = ((Pair2 (*)(u64, u64))v5)(v3, l9);  // warm 300
                u64 y0 = p0.y;  // warm 300
                m3 = y0;  // warm 300
            } else {
                m3 = l9;
            }
            if ((u64)(u64)((u8*)l11 + 0x10) == t0) {
                break;
            } else {
                u64 nl9 = m3;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                l9 = nl9;
                l11 = nl11;
                continue;
            }
        }
        u64 v6 = self->mUnk38;
        u64 m9;
        if (v6 == 0) {
            m9 = v6;
        } else {
            u64 t9 = (u64)HeapOwner((void*)v6);
            u64 m7;
            if (t9 == 0) {
                m7 = v6;
            } else {
                u64 v11 = At<u64>((void*)t9, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x30);
                Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t9, v6);
                u64 y1 = p1.y;
                m7 = y1;
            }
            m9 = m7;
        }
        m15 = m9;
    } else {
        u64 m13;
        if (v0 != 0) {
            u64 t14 = (u64)HeapOwner((void*)v0);
            u64 m11;
            if (t14 == 0) {
                m11 = v0;
            } else {
                u64 v17 = At<u64>((void*)t14, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x30);
                Pair2 p2 = ((Pair2 (*)(u64, u64))v18)(t14, v0);
                u64 y2 = p2.y;
                m11 = y2;
            }
            m13 = m11;
        } else {
            m13 = v0;
        }
        m15 = m13;
    }
    u64 v19 = self->mUnk28;
    u32 m17;
    for (;;) {
        u32 t15 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
        u32 t16 = (u32)(t15 - 0x1u);
        u32 t17 = t15;
        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t18 != 0) {
            continue;
        } else {
            m17 = t16;
            break;
        }
    }
    u64 m19;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v20 = self->mUnk28;
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, u64))v22)(v20, m15);
        u64 y3 = p3.y;
        m19 = y3;
    } else {
        m19 = m15;
    }
    u64 v23 = self->mUnk18;
    u32 m21;
    for (;;) {
        u32 t19 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = (u32)(t19 - 0x1u);
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 != 0) {
            continue;
        } else {
            m21 = t20;
            break;
        }
    }
    if ((s32)m21 <= (s32)0x0u) {
        u64 v24 = self->mUnk18;
        u64 v25 = At<u64>((void*)v24, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x8);
        ((u64 (*)(u64, u64))v26)(v24, m19);
    }
    u32 v27 = At<u32>(self, -0x4);
    u64 t23 = (u64)((u64)(u64)self + (u64)v27);
    u64 v28 = G_710182CAF0;
    (__atomic_store_n((u64*)((u8*)v28 + 0x18), t23, __ATOMIC_RELEASE), 0u);
}
