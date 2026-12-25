// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_7100236114(u64, void*, void*) __asm__("Fn_7100236114");
u64 Fn_710023619C(u64, void*, void*) __asm__("Fn_710023619C");
u64 Fn_7100236228(u64, u64) __asm__("Fn_7100236228");
u64 Fn_710023638C(u64, u64) __asm__("Fn_710023638C");

struct Obj235F9C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

u64 Init235F9C(Obj235F9C* self, u64 a1, f32 f0);

// 0x7100235F9C
u64 Init235F9C(Obj235F9C* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x428];
    u64 v0 = self->mUnk08;
    At<u32>(loc8, 0x10) = 0x40;
    At<u32>(loc8, 0x218) = 0x40;
    At<u64>(loc8, 0x420) = 0x0;
    At<void*>(loc8, 0x0) = (loc8 + 0x18);
    At<u64>(loc8, 0x8) = 0x40;
    u64 m20;
    if (v0 == 0) {
        m20 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnk28;
        u64 m4;
        if ((u32)v1 == 0) {
            m4 = v0;
        } else {
            u64 v2 = self->mUnk30;
            u64 t0 = (u64)(v1 << 3);
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v2;
            u64 l3 = t0;
            for (;;) {
                u64 v3 = At<u64>((void*)l2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u8 t1 = __atomic_load_n((u8*)((u8*)v4 + 0x178), __ATOMIC_ACQUIRE);
                u64 m0;
                if ((((u32)t1 >> 0) & 1) != 0) {
                    u64 r0 = Fn_710022F6C0(v4);  // cold
                    m0 = r0;  // cold
                } else {
                    m0 = v4;
                }
                u64 t2 = (u64)(l3 - 0x8ull);
                if (l3 != 0x8ull) {
                    u64 nl1 = m0;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    u64 nl3 = t2;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;
            m4 = v5;
        }
        u64 v6 = At<u64>((void*)m4, 0x0);
        u64 r1 = Fn_7100236114(v6, (loc8 + 0x0), (loc8 + 0x420));
        u64 v7 = (u64)(s32)At<u32>(loc8, 0x218);
        u64 v8 = self->mUnk08;
        At<void*>(loc8, 0x0) = (loc8 + 0x220);
        At<u64>(loc8, 0x8) = v7;
        u64 m14;
        if (v8 == 0) {
            m14 = r1;
        } else {
            u64 v9 = (u64)(s32)self->mUnk28;
            u64 m9;
            if ((u32)v9 == 0) {
                m9 = v8;
            } else {
                u64 v10 = self->mUnk30;
                u64 t3 = (u64)(v9 << 3);
                u64 l4 = v10;
                u64 l5 = t3;
                for (;;) {
                    u64 v11 = At<u64>((void*)l4, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u8 t4 = __atomic_load_n((u8*)((u8*)v12 + 0x178), __ATOMIC_ACQUIRE);
                    if ((((u32)t4 >> 0) & 1) != 0) {
                        Fn_710022F6C0(v12);  // cold
                    }
                    u64 t5 = (u64)(l5 - 0x8ull);
                    if (l5 != 0x8ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x8);
                        u64 nl5 = t5;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = self->mUnk08;
                m9 = v13;
            }
            u64 v14 = At<u64>((void*)m9, 0x0);
            u64 r3 = Fn_710023619C(v14, (loc8 + 0x0), (loc8 + 0x424));
            m14 = r3;
        }
        m20 = m14;
    }
    u32 v15 = At<u32>(loc8, 0x420);
    u64 m33;
    if (v15 == 0) {
        m33 = m20;
    } else {
        u64 m26;
        u64 l6 = m20;
        u64 l7 = 0x0;
        for (;;) {
            u64 t6 = (u64)((loc8 + 0x18)) + (l7 << 3);
            u64 v16 = At<u64>((void*)t6, 0x0);
            u64 r4 = Fn_7100236228(v16, a1);
            u32 v17 = At<u32>(loc8, 0x420);
            if ((u64)((u64)l7 + 0x1) < (u64)v17) {
                u64 nl6 = r4;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m26 = r4;
                break;
            }
        }
        m33 = m26;
    }
    u32 v18 = At<u32>(loc8, 0x424);
    u64 m47;
    if (v18 != 0) {
        u64 m40;  // cold
        u64 l8 = m33;  // cold
        u64 l9 = 0x0;  // cold
        for (;;) {  // cold
            u64 t7 = (u64)((loc8 + 0x220)) + (l9 << 3);  // cold
            u64 v19 = At<u64>((void*)t7, 0x0);  // cold
            u64 r5 = Fn_710023638C(v19, a1);  // cold
            u32 v20 = At<u32>(loc8, 0x424);  // cold
            if ((u64)((u64)l9 + 0x1) >= (u64)v20) {  // cold
                m40 = r5;  // cold
                break;
            } else {
                u64 nl8 = r5;  // cold
                u64 nl9 = (u64)((u64)l9 + 0x1);  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                continue;
            }
        }
        m47 = m40;  // cold
    } else {
        m47 = m33;
    }
    return m47;
}
