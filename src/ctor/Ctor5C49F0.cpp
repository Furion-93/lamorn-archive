// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
f32 Fn_71005C49F0(u64, u64, void*) __asm__("Fn_71005C49F0");
u64 Init5C4B80(u64, void*, void*) __asm__("_Z10Init5C4B80P9Obj5C4B80mPhf");
void SortIndices3(u64, u64, void*, void*) __asm__("_Z12SortIndices3PiS_S_PP9SortOwner");

struct Obj5C49F0;

struct Arg2_5C49F0 {
    u64 mUnk00;  // 0x00
};

u64 Fn_71005C49F0(Obj5C49F0* self, u8* a1, Arg2_5C49F0* a2, f32 f0) __asm__("Fn_71005C49F0");

// 0x71005C49F0
u64 Fn_71005C49F0(Obj5C49F0* self, u8* a1, Arg2_5C49F0* a2, f32 f0) {
    u64 t0 = (u64)a1 - (u64)self;
    if ((s64)t0 < (s64)8) {
        return (u64)self;  // cold
    }
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = (u64)self;
    u64 l3 = t0;
    for (;;) {
        if (l3 <= 0x53ull) {
            return Init5C4B80(l2, a1, a2);
        }
        u64 t2 = l2 + ((l3 >> 3) << 2);
        SortIndices3(l2, t2, (u8*)a1 - 4, a2);
        u64 v0 = (u64)(s32)At<u32>(t2, 0);
        u64 m12;
        u64 l4 = (u64)a1 - 8;
        u64 l5 = l2;
        for (;;) {
            u32 v2 = At<u32>(kNoRef, 0);
            u64 v3 = At<u64>((u8*)a2->mUnk00, 0x828);
            u64 t3 = v3 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x48u;
            u8* t4 = (u8*)(t3 + 8);
            u8* t5 = (u8*)(t3 + 0x3Cull);
            u32 m1;
            u32 m0;
            u64 l6 = (u64)l5 + 0x4;
            u64 l7 = (u64)l5 + 0x4;
            for (;;) {
                u32 v4 = At<u32>(l7, 0);
                u8* t6 = (u8*)((u64)(v3 + (u64)(s64)(s32)v4 * (u64)(s64)(s32)0x48u));
                if (At<u32>(t6, 0x8) != v2) {
                    u64 nl6 = (u64)l6 + 0x4;
                    u64 nl7 = (u64)l7 + 0x4;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
                u32 v6 = At<u32>(t4, 0);
                if (v6 != v2) {
                    m1 = v6;
                    m0 = v4;
                    break;
                }
                u64 t7 = (u64)(s32)v4;
                f32 v7 = At<f32>(t5, 0);
                u8* t8 = (u8*)((u64)(v3 + (u64)(s64)(s32)(u32)t7 * (u64)(s64)(s32)0x48u));
                if (!(At<f32>(t8, 0x3C) < v7)) {
                    m1 = v6;
                    m0 = v4;
                    break;
                }
                u64 nl6 = (u64)l6 + 0x4;
                u64 nl7 = (u64)l7 + 0x4;
                l6 = nl6;
                l7 = nl7;
            }
            u32 m2;
            u64 l8 = l4;
            for (;;) {
                if (m1 != v2) {
                    l8 = (u64)((u64)l8 - 4);
                    continue;
                }
                u32 v9 = At<u32>(l8, 0);
                u8* t9 = (u8*)((u64)(v3 + (u64)(s64)(s32)v9 * (u64)(s64)(s32)0x48u));
                if (At<u32>(t9, 0x8) != v2) {
                    m2 = v9;
                    break;
                }
                u64 t10 = (u64)(s32)v9;
                f32 v11 = At<f32>(t5, 0);
                u8* t11 = (u8*)((u64)(v3 + (u64)(s64)(s32)(u32)t10 * (u64)(s64)(s32)0x48u));
                if (v11 < At<f32>(t11, 0x3C)) {
                    l8 = (u64)((u64)l8 - 4);
                    continue;
                }
                m2 = v9;
                break;
            }
            if (l7 >= l8) {
                m12 = l6;  // cold
                break;
            }
            At<u32>(l7, 0) = m2;
            At<u32>(l8, 0) = m0;
            l4 = (u64)l8 - 4;
            l5 = l7;
        }
        f32 r2 = Fn_71005C49F0(l2, m12, a2);
        u64 t12 = (u64)a1 - m12;
        if ((s64)t12 > (s64)7) {
            l0 = r2;
            l1 = 0;
            l2 = m12;
            l3 = t12;
            continue;
        }
        return 0;
    }
}
