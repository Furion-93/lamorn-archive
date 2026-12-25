// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_ReserveHeapU32(void*, u64) __asm__("_Z14ReserveHeapU32P12PolicyVectorIj16HeapInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB8E020 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u32 InitB8E020(ObjB8E020* self, u8* a1, u64 a2);

// 0x7100B8E020
u32 InitB8E020(ObjB8E020* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk18;
    u32 t0 = (u32)((v0 >> 26) & 0x7);
    if (t0 != (u32)a2) {
        return 0xFFFFFFFF;
    } else {
        u32 v1 = At<u32>(a1, 0x0);
        u32 v2 = At<u32>(a1, 0x4);
        u32 t1 = (u32)(v1 + 0x1u);
        u32 m14;
        u32 m15;
        if ((t1 > v2) ? (!((u32)(v2 + 0x5u) < v2) || (u32)(v2 + 0x5u) == 0) : 0) {
            u64 t2 = (u64)(s32)v2;
            u64 t3 = (u64)(t2 + 0x4ull);
            u32 m3;
            u64 m2;
            if (t3 == 0) {
                m3 = v1;
                m2 = 0x0;
            } else {
                u64 t4 = (u64)(t3 << 2);
                u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
                u32 v3 = At<u32>(a1, 0x0);
                m3 = v3;
                m2 = r0;
            }
            u64 v4 = At<u64>(a1, 0x8);
            u64 m6;
            if (m3 != 0) {
                u64 t5 = (u64)(s32)m3;
                u64 t6 = (u64)(t5 << 2);
                u64 l0 = v4;
                u64 l1 = t6;
                u64 l2 = m2;
                for (;;) {
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    u64 t7 = (u64)(l1 - 0x4ull);
                    At<u32>((void*)l2, 0x0) = v5;
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = At<u64>(a1, 0x8);
                m6 = v6;
            } else {
                m6 = v4;
            }
            if (m6 != 0) {
                HeapFree((void*)m6);
            }
            u32 v13 = At<u32>(a1, 0x0);
            At<u64>(a1, 0x8) = m2;
            At<u32>(a1, 0x4) = (u32)t3;
            m14 = v13;
            m15 = (u32)t3;
        } else {
            m14 = v1;
            m15 = v2;
        }
        u32 m18;
        if ((s32)m14 >= (s32)m15) {
            u32 t13 = (u32)(m15 << 1);
            u32 t14 = (u32)((m15 == 0x0u) ? 0x4u : t13);
            u64 t15 = (u64)(s32)t14;
            Fn_ReserveHeapU32(a1, t15);
            u32 v14 = At<u32>(a1, 0x0);
            m18 = v14;
        } else {
            m18 = m14;
        }
        u32 t16 = (u32)(m18 + 0x1u);
        u64 v15 = At<u64>(a1, 0x8);
        At<u32>(a1, 0x0) = t16;
        u32 v16 = self->mUnk18;
        u64 t17 = (u64)((u8*)v15) + ((u64)(s32)m18 << 2);
        At<u32>((void*)t17, 0x0) = v16;
        u32 v17 = self->mUnk18;
        u32 t18 = (u32)((v17 >> 11) & 0x3FF);
        return t18;
    }
}
