// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Get210818(void*, void*, void*) __asm__("_Z9Get210818P9Obj210818Phm");
void Fn_RecordIndexArrays_Reserve(void*, u64) __asm__("_ZN17RecordIndexArrays7ReserveEm");

struct Obj2106E4 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

u64 Fn_71002106E4(Obj2106E4* self, u8* a1, f32 f0) __asm__("Fn_71002106E4");

// 0x71002106E4
u64 Fn_71002106E4(Obj2106E4* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    At<f32>(locC, 0x0) = f0;
    u64 m51;
    if ((u32)v0 == 0) {
        u64 v1 = (u64)(s32)self->mUnk30;
        u64 v2 = self->mUnk38;
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
        u64 m7;
        if ((s32)(u32)v1 < (s32)0x1u) {
            m7 = v2;
        } else {
            u64 t1 = (u64)&((f32*)(v1))[v1];
            u32 v3 = At<u32>(a1, 0x4);
            u64 t2 = (u64)(t1 << 2);
            u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t4 = (u64)(t3 >> 4);
            u64 m1;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u64 t5 = (u64)(l1 >> 1);
                u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t8 = (u64)(l0 + t5 * 0x14ull);
                u32 v4 = At<u32>((void*)t8, 0x0);
                u64 t9 = (u64)(t5);
                if ((v4 < v3))  // cold
                    t9 = (u64)((u64)((u64)(l1 + t6)));  // cold
                u64 t10 = (u64)((v4 < v3) ? (u64)(u64)((u8*)t8 + 0x14) : l0);
                if ((s64)t9 > (s64)0x0ull) {
                    u64 nl0 = t10;
                    u64 nl1 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m1 = t10;
                    break;
                }
            }
            m7 = m1;
        }
        u64 m45;
        if ((u8*)m7 == (u8*)t0) {
            u64 v5 = (u64)(s32)self->mUnk34;
            if ((u64)(u64)((u8*)v1 + 0x1) > v5) {
                u64 t11 = (u64)(v5 << 1);
                u64 t12 = (u64)((t11 > 0x1ull) ? t11 : 0x0ull + 1);
                u64 l2 = t12;
                for (;;) {
                    u64 t13 = (u64)(l2 << 1);
                    if (l2 < (u64)(u64)((u8*)v1 + 0x1)) {
                        l2 = t13;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_RecordIndexArrays_Reserve((u8*)self + 0x30, l2);
            }
            u64 r1 = Fn_Get210818((u8*)self + 0x30, (u8*)a1 + 0x4, (locC + 0x0));
            m45 = r1;
        } else {
            u32 v6 = At<u32>(a1, 0x4);
            u32 v7 = At<u32>((void*)m7, 0x0);
            u64 m39;
            if (v6 >= v7) {
                u64 v8 = self->mUnk48;
                u64 m26;
                if (v8 == 0) {
                    u64 v9 = (u64)(s32)self->mUnk34;
                    if ((u64)(u64)((u8*)v1 + 0x1) > v9) {
                        u64 t14 = (u64)(v9 << 1);
                        u64 t15 = (u64)((t14 > 0x1ull) ? t14 : 0x0ull + 1);
                        u64 l3 = t15;
                        for (;;) {
                            u64 t16 = (u64)(l3 << 1);
                            if (l3 < (u64)(u64)((u8*)v1 + 0x1)) {
                                l3 = t16;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_RecordIndexArrays_Reserve((u8*)self + 0x30, l3);
                    }
                    u64 r3 = Fn_Get210818((u8*)self + 0x30, (u8*)a1 + 0x4, (locC + 0x0));
                    m26 = r3;
                } else {
                    u64 t17 = (u64)(m7 - v2);
                    u64 t18 = (u64)(t17 >> 2);
                    u64 t19 = (u64)(v8 + t18 * 0x3333333333333334ull);
                    At<f32>((void*)t19, 0x0) = f0;
                    m26 = (u64)(u64)self;
                }
                m39 = m26;
            } else {
                u64 v10 = (u64)(s32)self->mUnk34;
                if ((u64)(u64)((u8*)v1 + 0x1) > v10) {
                    u64 t20 = (u64)(v10 << 1);
                    u64 t21 = (u64)((t20 > 0x1ull) ? t20 : 0x0ull + 1);
                    u64 l4 = t21;
                    for (;;) {
                        u64 t22 = (u64)(l4 << 1);
                        if (l4 < (u64)(u64)((u8*)v1 + 0x1)) {
                            l4 = t22;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_RecordIndexArrays_Reserve((u8*)self + 0x30, l4);
                }
                u64 r5 = Fn_Get210818((u8*)self + 0x30, (u8*)a1 + 0x4, (locC + 0x0));
                m39 = r5;
            }
            m45 = m39;
        }
        m51 = m45;
    } else {
        u64 t23 = (u64)((u64)(u64)self + (v0 << 2));
        u64 t24 = (u64)(t23 + 0x8ull);
        At<f32>((void*)t24, 0x0) = f0;
        m51 = (u64)(u64)self;
    }
    return m51;
}
