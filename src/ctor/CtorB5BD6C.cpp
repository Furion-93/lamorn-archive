// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100B5BEAC(void*, u64) __asm__("Fn_7100B5BEAC");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB5BD6C;

void InitB5BD6C(ObjB5BD6C* self, u8* a1);

// 0x7100B5BD6C
void InitB5BD6C(ObjB5BD6C* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0);
    u32 v1 = At<u32>(a1, 0x4);
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = t1 + 1;
    u32 m18;
    u64 m17;
    if (t2 <= t0) {
        m18 = v0;
        m17 = t0;
    } else {
        u32 t3 = (u32)t0 << 1;
        u64 t5 = (u64)(s32)((t3 > 1) ? t3 : 0 + 1);
        u64 l0 = t5;
        for (;;) {
            u64 t6 = l0 << 1;
            if (l0 < t2) {
                l0 = t6;
                continue;
            }
            break;
        }
        u64 t7 = l0 << 3;
        u32 m4;
        u64 m5;
        u64 m3;
        if (t7 == 0) {
            m4 = v0;
            m5 = t1;
            m3 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t7, kAllocTag, 0);
            u32 v2 = At<u32>(a1, 0);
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
            u64 t9 = m5 << 3;
            u64 l1 = v3;
            u64 l2 = t9;
            u64 l3 = m3;
            for (;;) {
                u64 t10 = l2 - 8;
                At<u64>(l3, 0) = At<u64>(l1, 0);
                if (l2 == 8) {
                    break;
                }
                u64 nl1 = (u64)l1 + 0x8;
                u64 nl3 = (u64)l3 + 0x8;
                l1 = nl1;
                l2 = t10;
                l3 = nl3;
            }
            u64 v5 = At<u64>(a1, 0x8);
            m8 = v5;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u32 v12 = At<u32>(a1, 0);
        At<u64>(a1, 0x8) = m3;
        At<u32>(a1, 0x4) = (u32)l0;
        m18 = v12;
        m17 = l0;
    }
    u32 m21;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t17 = (u32)(((u32)m17 == 0) ? 4 : ((u32)m17 << 1));
        u64 t18 = (u64)(s32)t17;
        Fn_7100B5BEAC(a1, t18);
        u32 v13 = At<u32>(a1, 0);
        m21 = v13;
    } else {
        m21 = m18;
    }
    u32 t19 = m21 + 1;
    At<u32>(a1, 0) = t19;
    u64 t20 = (u64)(At<u8*>(a1, 0x8)) + ((u64)(s32)m21 << 3);
    At<void*>(t20, 0) = self;
}
