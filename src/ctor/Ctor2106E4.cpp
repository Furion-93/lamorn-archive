// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Get210818(void*, void*, void*) __asm__("_Z9Get210818P9Obj210818Phm");
void RecordIndexArrays_Reserve(void*, u64) __asm__("_ZN17RecordIndexArrays7ReserveEm");

struct Obj2106E4 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

struct Arg1_2106E4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Fn_71002106E4(Obj2106E4* self, Arg1_2106E4* a1, f32 f0) __asm__("Fn_71002106E4");

// 0x71002106E4
u64 Fn_71002106E4(Obj2106E4* self, Arg1_2106E4* a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 v0 = (u64)(s32)a1->mUnk00;
    At<f32>(locC, 0) = f0;
    u64 m51;
    if ((u32)v0 == 0) {
        u64 v1 = (u64)(s32)self->mUnk30;
        u64 v2 = self->mUnk38;
        u8* t0 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u));
        u64 m7;
        if ((s32)(u32)v1 < (s32)1) {
            m7 = v2;
        } else {
            u64 t1 = (u64)&((f32*)(v1))[v1];
            u32 v3 = a1->mUnk04;
            u64 t2 = t1 << 2;
            u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m1;
            u64 l0 = v2;
            u64 l1 = t3 >> 4;
            for (;;) {
                u64 t5 = l1 >> 1;
                u64 t6 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
                u8* t8 = (u8*)(l0 + t5 * 0x14ull);
                u32 v4 = At<u32>(t8, 0);
                u64 t9 = t5;
                if (v4 < v3)  // cold
                    t9 = (u64)((u64)((u64)(l1 + t6)));  // cold
                u64 t10 = (v4 < v3) ? (u64)(t8 + 0x14) : l0;
                if ((s64)t9 > (s64)0) {
                    l0 = t10;
                    l1 = t9;
                    continue;
                }
                m1 = t10;
                break;
            }
            m7 = m1;
        }
        u64 m45;
        if ((u8*)m7 == t0) {
            u64 v5 = (u64)(s32)self->mUnk34;
            if ((u64)((u8*)v1 + 0x1) > v5) {
                u64 t11 = v5 << 1;
                u64 l2 = (t11 > 1) ? t11 : 0 + 1;
                for (;;) {
                    u64 t13 = l2 << 1;
                    if (l2 < (u64)((u8*)v1 + 0x1)) {
                        l2 = t13;
                        continue;
                    }
                    break;
                }
                RecordIndexArrays_Reserve((u8*)self + 0x30, l2);
            }
            u64 r1 = Get210818((u8*)self + 0x30, (u8*)a1 + 0x4, locC);
            m45 = r1;
        } else {
            u32 v6 = a1->mUnk04;
            u32 v7 = At<u32>(m7, 0);
            u64 m39;
            if (v6 >= v7) {
                u64 v8 = self->mUnk48;
                u64 m26;
                if (v8 == 0) {
                    u64 v9 = (u64)(s32)self->mUnk34;
                    if ((u64)((u8*)v1 + 0x1) > v9) {
                        u64 t14 = v9 << 1;
                        u64 l3 = (t14 > 1) ? t14 : 0 + 1;
                        for (;;) {
                            u64 t16 = l3 << 1;
                            if (l3 < (u64)((u8*)v1 + 0x1)) {
                                l3 = t16;
                                continue;
                            }
                            break;
                        }
                        RecordIndexArrays_Reserve((u8*)self + 0x30, l3);
                    }
                    u64 r3 = Get210818((u8*)self + 0x30, (u8*)a1 + 0x4, locC);
                    m26 = r3;
                } else {
                    At<f32>((u8*)(v8 + ((m7 - v2) >> 2) * 0x3333333333333334ull), 0) = f0;
                    m26 = (u64)self;
                }
                m39 = m26;
            } else {
                u64 v10 = (u64)(s32)self->mUnk34;
                if ((u64)((u8*)v1 + 0x1) > v10) {
                    u64 t20 = v10 << 1;
                    u64 l4 = (t20 > 1) ? t20 : 0 + 1;
                    for (;;) {
                        u64 t22 = l4 << 1;
                        if (l4 < (u64)((u8*)v1 + 0x1)) {
                            l4 = t22;
                            continue;
                        }
                        break;
                    }
                    RecordIndexArrays_Reserve((u8*)self + 0x30, l4);
                }
                u64 r5 = Get210818((u8*)self + 0x30, (u8*)a1 + 0x4, locC);
                m39 = r5;
            }
            m45 = m39;
        }
        m51 = m45;
    } else {
        At<f32>((u8*)(((u64)self + (v0 << 2)) + 8), 0) = f0;
        m51 = (u64)self;
    }
    return m51;
}
