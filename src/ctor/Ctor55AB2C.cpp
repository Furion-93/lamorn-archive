// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710055AC30(void*, void*, void*) __asm__("Fn_710055AC30");
void Fn_IndexPairArrays_Reserve(void*, u64) __asm__("_ZN15IndexPairArrays7ReserveEm");

struct Obj55AB2C {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
};

u64 Fn_710055AB2C(Obj55AB2C* self, u8* a1) __asm__("Fn_710055AB2C");

// 0x710055AB2C
u64 Fn_710055AB2C(Obj55AB2C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a1, 0x0);
    u64 v1 = (u64)(s32)self->mUnk50;
    u64 v2 = self->mUnk58;
    u64 t0 = (u64)(v2 + (v1 << 2));
    u64 m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m6 = v2;
    } else {
        u64 t1 = (u64)(v1 & 0x3FFFFFFFFFFFFFFFull);
        u64 m0;
        u64 l0 = v2;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = (u64)(l1 >> 1);
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t4 = (u64)(l1 + t3);
            u64 t5 = (u64)&((f32*)(l0))[t2];
            u32 v3 = At<u32>((void*)t5, 0x0);
            u64 t6 = (u64)((v3 < v0) ? t4 : t2);
            u64 t7 = (u64)((v3 < v0) ? (u64)(u64)((u8*)t5 + 0x4) : l0);
            if ((s64)t6 > (s64)0x0ull) {
                u64 nl0 = t7;
                u64 nl1 = t6;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t7;
                break;
            }
        }
        m6 = m0;
    }
    u64 m23;
    if (t0 == m6) {
        u64 v4 = (u64)(s32)self->mUnk54;
        u32 m10;
        if ((u64)(u64)((u8*)v1 + 0x1) > v4) {
            u64 t8 = (u64)(v4 << 1);
            u64 t9 = (u64)((t8 > 0x1ull) ? t8 : 0x0ull + 1);
            u64 l2 = t9;
            for (;;) {
                u64 t10 = (u64)(l2 << 1);
                if (l2 < (u64)(u64)((u8*)v1 + 0x1)) {
                    l2 = t10;
                    continue;
                } else {
                    break;
                }
            }
            Fn_IndexPairArrays_Reserve((u8*)self + 0x50, l2);
            u32 v5 = At<u32>(a1, 0x0);
            m10 = v5;
        } else {
            m10 = v0;
        }
        At<u32>(frame, 0xC) = m10;
        At<u32>(frame, 0x8) = 0x1;
        u64 r1 = Fn_710055AC30((u8*)self + 0x50, (frame + 0xC), (frame + 0x8));
        m23 = r1;
    } else {
        u32 v6 = At<u32>((void*)m6, 0x0);
        u64 m21;
        if (v6 <= v0) {
            u64 v7 = self->mUnk68;
            u64 m15;
            if (v7 == 0) {
                u64 v8 = (u64)(s32)self->mUnk54;
                u32 m14;
                if ((u64)(u64)((u8*)v1 + 0x1) > v8) {
                    u64 t11 = (u64)(v8 << 1);
                    u64 t12 = (u64)((t11 > 0x1ull) ? t11 : 0x0ull + 1);
                    u64 l3 = t12;
                    for (;;) {
                        u64 t13 = (u64)(l3 << 1);
                        if (l3 < (u64)(u64)((u8*)v1 + 0x1)) {
                            l3 = t13;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_IndexPairArrays_Reserve((u8*)self + 0x50, l3);
                    u32 v9 = At<u32>(a1, 0x0);
                    m14 = v9;
                } else {
                    m14 = v0;
                }
                At<u32>(frame, 0xC) = m14;
                At<u32>(frame, 0x8) = 0x1;
                u64 r3 = Fn_710055AC30((u8*)self + 0x50, (frame + 0xC), (frame + 0x8));
                m15 = r3;
            } else {
                u64 t14 = (u64)(m6 - v2);
                u64 t15 = (u64)((u8*)v7) + t14;
                u32 v10 = At<u32>((void*)t15, 0x0);
                u32 t16 = (u32)(v10 + 0x1u);
                u64 t17 = (u64)((u8*)v7) + t14;
                At<u32>((void*)t17, 0x0) = t16;
                m15 = (u64)(u64)self;
            }
            m21 = m15;
        } else {
            u64 v11 = (u64)(s32)self->mUnk54;
            u32 m20;
            if ((u64)(u64)((u8*)v1 + 0x1) > v11) {
                u64 t18 = (u64)(v11 << 1);
                u64 t19 = (u64)((t18 > 0x1ull) ? t18 : 0x0ull + 1);
                u64 l4 = t19;
                for (;;) {
                    u64 t20 = (u64)(l4 << 1);
                    if (l4 < (u64)(u64)((u8*)v1 + 0x1)) {
                        l4 = t20;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_IndexPairArrays_Reserve((u8*)self + 0x50, l4);
                u32 v12 = At<u32>(a1, 0x0);
                m20 = v12;
            } else {
                m20 = v0;
            }
            At<u32>(frame, 0xC) = m20;
            At<u32>(frame, 0x8) = 0x1;
            u64 r5 = Fn_710055AC30((u8*)self + 0x50, (frame + 0xC), (frame + 0x8));
            m21 = r5;
        }
        m23 = m21;
    }
    return m23;
}
