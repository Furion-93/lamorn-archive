// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100B5BEAC(void*, u64) __asm__("Fn_7100B5BEAC");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB5BD6C {
    u8 mData[1];
};

void InitB5BD6C(ObjB5BD6C* self, u8* a1);

// 0x7100B5BD6C
void InitB5BD6C(ObjB5BD6C* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x4);
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = (u64)(t1 + 0x1ull);
    u32 m18;
    u64 m17;
    if (t2 <= t0) {
        m18 = v0;
        m17 = t0;
    } else {
        u32 t3 = (u32)((u32)t0 << 1);
        u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);
        u64 t5 = (u64)(s32)t4;
        u64 l0 = t5;
        for (;;) {
            u64 t6 = (u64)(l0 << 1);
            if (l0 < t2) {
                l0 = t6;
                continue;
            } else {
                break;
            }
        }
        u64 t7 = (u64)(l0 << 3);
        u32 m4;
        u64 m5;
        u64 m3;
        if (t7 == 0) {
            m4 = v0;
            m5 = t1;
            m3 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
            u32 v2 = At<u32>(a1, 0x0);
            u64 t8 = (u64)(s32)v2;
            m4 = v2;
            m5 = t8;
            m3 = r0;
        }
        u64 v3 = At<u64>(a1, 0x8);
        u64 m8;
        if (m4 == 0) {
            m8 = v3;
        } else {
            u64 t9 = (u64)(m5 << 3);
            u64 l1 = v3;
            u64 l2 = t9;
            u64 l3 = m3;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                u64 t10 = (u64)(l2 - 0x8ull);
                At<u64>((void*)l3, 0x0) = v4;
                if (l2 != 0x8ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    u64 nl2 = t10;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = At<u64>(a1, 0x8);
            m8 = v5;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u32 v12 = At<u32>(a1, 0x0);
        At<u64>(a1, 0x8) = m3;
        At<u32>(a1, 0x4) = (u32)l0;
        m18 = v12;
        m17 = l0;
    }
    u32 m21;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t16 = (u32)((u32)m17 << 1);
        u32 t17 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t16);
        u64 t18 = (u64)(s32)t17;
        Fn_7100B5BEAC(a1, t18);
        u32 v13 = At<u32>(a1, 0x0);
        m21 = v13;
    } else {
        m21 = m18;
    }
    u32 t19 = (u32)(m21 + 0x1u);
    At<u32>(a1, 0x0) = t19;
    u64 v14 = At<u64>(a1, 0x8);
    u64 t20 = (u64)((u8*)v14) + ((u64)(s32)m21 << 3);
    At<void*>((void*)t20, 0x0) = self;
}
