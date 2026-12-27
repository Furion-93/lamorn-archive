// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 FireConnection(void*, void*, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAE3628 {
    u8 mPad00[0xA0];
    u32 mUnkA0;  // 0xA0
};

struct Arg1_AE3628 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100AE3628(ObjAE3628* self, Arg1_AE3628* a1) __asm__("Fn_7100AE3628");

// 0x7100AE3628
void Fn_7100AE3628(ObjAE3628* self, Arg1_AE3628* a1) {
    alignas(8) u8 loc8[0x48];
    u64 t0 = (u64)((u8*)At<u64>((void*)a1->mUnk10, 0x8)) + 0x81C20ull;
    u64 v2 = At<u64>((void*)t0, 0);
    u64 v3 = At<u64>((void*)v2, 0x150);
    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x148);
    u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m8;
    if ((s32)(u32)v4 < (s32)1) {
        m7 = v3;  // cold
        m8 = self;  // cold
    } else {
        u64 t2 = (u64)&((f32*)(v4))[v4];
        u32 v5 = self->mUnkA0;
        u64 t3 = t2 << 2;
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m1;
        u64 l0 = (u64)self;
        u64 l1 = v3;
        u64 l2 = t4 >> 4;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t6 = l2 >> 1;  // warm
            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));  // warm
            u64 t9 = l1 + t6 * 0x14ull;  // warm
            u32 v6 = At<u32>((void*)t9, 0);  // warm
            u64 t10 = (u64)((v6 < v5) ? (l2 + t7) : t6);  // warm
            u64 t11 = (u64)((v6 < v5) ? (u64)((u64)t9 + 0x14) : l1);  // warm
            again = (s64)t10 > (s64)0;  // warm
            m1 = t11;  // warm
            l0 = t7;  // warm
            l1 = t11;  // warm
            l2 = t10;  // warm
        } while (again);  // warm
        m7 = m1;
        m8 = self;
    }
    u32 m23;
    if (t1 == m7) {
        m23 = 0x1692B6B7;
    } else {
        u32 v7 = At<u32>((void*)m8, 0xA0);
        u32 v8 = At<u32>((void*)m7, 0);
        u32 m17;
        if (v7 >= v8) {
            u64 v9 = At<u64>((void*)v2, 0x160);  // warm 1
            u32 m12;  // warm 1
            if (v9 == 0) {  // warm 1
                m12 = 0x1692B6B7;  // cold
            } else {  // warm 1
                u64 t15 = (u64)((u8*)v9) + (((m7 - v3) >> 2) * 0x6666666666666668ull);  // cold
                u32 t16 = (u32)((At<f32>((void*)t15, 0) == 1.0f) ? 0x1DF9DEC1u : 0x1692B6B7u);  // cold
                m12 = t16;  // cold
            }
            m17 = m12;  // warm 1
        } else {
            m17 = 0x1692B6B7;
        }
        m23 = m17;
    }
    u64 v11 = At<u64>((void*)m8, 0x20);
    At<u32>(loc8, 0) = At<u32>((void*)m8, 0x18);
    u64 v13 = At<u64>((void*)v11, 0x38);
    At<u8>(loc8, 0x34) = 1;
    Floats4f r0 = RawMemcpy((loc8 + 0x4), v13, 0x30);
    At<u64>(loc8, 0x38) = 0;
    At<void*>(loc8, 0x40) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u64 v14 = At<u64>((void*)m8, 0x10);
    u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x30);
    if ((u32)v15 != 0) {
        f32 l3 = r0.f0;
        f32 l4 = r0.f1;
        f32 l5 = r0.f2;
        f32 l6 = r0.f3;
        u64 l7 = 0;
        u64 l8 = At<u64>((void*)v14, 0x38);
        u64 l9 = v15 << 6;
        for (;;) {
            u64 nl8 = (u64)((u64)l8 + 0x40);
            u32 v17 = At<u32>((void*)l8, 0);
            u64 m32;
            if (v17 != m23) {
                m32 = l7;
            } else {
                Pair2 p1 = FireConnection(m8, a1, l8, (loc8 + 0x38), (loc8 + 0));
                u64 r1 = p1.x;
                m32 = p1.y;
            }
            u64 t22 = l9 - 0x40ull;
            if (l9 == 0x40ull) {
                break;
            }
            l7 = m32;
            l8 = nl8;
            l9 = t22;
        }
    }
    ReleaseRefAtWarm1((u8*)loc8 + 0x40);
}
