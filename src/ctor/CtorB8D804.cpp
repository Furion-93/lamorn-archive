// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_ReserveHeapU32(void*, u64) __asm__("_Z14ReserveHeapU32P12PolicyVectorIj16HeapInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB8D804 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u32 mUnk28;  // 0x28
};

u32 InitB8D804(ObjB8D804* self, u8* a1, u64 a2, u64 a3);

// 0x7100B8D804
u32 InitB8D804(ObjB8D804* self, u8* a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    u64 m11;
    u64 m10;
    if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
        m11 = v0;
        m10 = (u64)(u32)v1;
    } else {
        u64 t0 = (u64)((u64)(u64)((u8*)v0 + 0x1) << 2);
        u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 v2 = (u64)(s32)At<u32>(a1, 0x0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 m2;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v2 << 2);
            u64 l0 = v3;
            u64 l1 = t1;
            u64 l2 = r0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                u64 t2 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v4;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t2;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = At<u64>(a1, 0x8);
            m2 = v5;
        } else {
            m2 = v3;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);
        }
        u32 v12 = At<u32>(a1, 0x0);
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = (u32)(u64)(u64)(u8*)v0 + 0x1;
        m11 = (u64)v12;
        m10 = (u64)(u64)(u8*)v0 + 0x1;
    }
    u64 m14;
    if ((s32)(u32)m11 >= (s32)(u32)m10) {
        u32 t8 = (u32)((u32)m10 << 1);
        u32 t9 = (u32)(((u32)m10 == 0x0u) ? 0x4u : t8);
        u64 t10 = (u64)(s32)t9;
        Fn_ReserveHeapU32(a1, t10);
        u32 v13 = At<u32>(a1, 0x0);
        m14 = (u64)v13;
    } else {
        m14 = m11;
    }
    u32 t11 = (u32)((u32)m14 + 0x1u);
    u64 v14 = At<u64>(a1, 0x8);
    At<u32>(a1, 0x0) = t11;
    u32 v15 = self->mUnk28;
    u64 t12 = (u64)&((f32*)(v14))[(u64)(s32)(u32)m14];
    At<u32>((void*)t12, 0x0) = v15;
    u64 v16 = self->mUnk10;
    u32 v17 = At<u32>((void*)v16, 0x18);
    u32 m21;
    if ((s32)v17 >= (s32)0x1u) {
        u32 m17;
        u64 l4 = 0xFFFFFFFF;
        u64 l5 = 0x0;
        for (;;) {
            u64 v18 = At<u64>((void*)v16, 0x20);
            u64 t13 = (u64)&((u64*)(v18))[l5];
            u64 v19 = At<u64>((void*)t13, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x150);
            u64 r3 = ((u64 (*)(u64, void*, u64, u64))v21)(v19, a1, (u64)(u32)a2, a3);
            u64 v22 = (u64)(s32)At<u32>((void*)v16, 0x18);
            u32 t14 = (u32)(((s32)(u32)l4 > (s32)(u32)r3) ? (u32)l4 : (u32)r3);
            if ((s64)(u64)(u64)((u8*)l5 + 0x1) >= (s64)v22) {
                m17 = t14;
                break;
            } else {
                u64 nl4 = (u64)t14;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m21 = m17;
    } else {
        m21 = 0xFFFFFFFF;
    }
    return m21;
}
