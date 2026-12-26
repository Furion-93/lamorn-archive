// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void ReserveHeapU32(void*, u64) __asm__("_Z14ReserveHeapU32P12PolicyVectorIj16HeapInlinePolicyEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB91F14 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
};

u32 InitB91F14(ObjB91F14* self, u8* a1, u64 a2);

// 0x7100B91F14
u32 InitB91F14(ObjB91F14* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk20;
    if (((v0 >> 26) & 7) != (u32)a2) {
        return 0xFFFFFFFF;
    }
    u32 v1 = At<u32>(a1, 0);
    u32 v2 = At<u32>(a1, 0x4);
    u32 m14;
    u32 m15;
    if (((v1 + 1) > v2) ? (!((u32)(v2 + 5) < v2) || (u32)(v2 + 5) == 0) : 0) {
        u64 t2 = (u64)(s32)v2;
        u64 t3 = t2 + 4;
        u32 m3;
        u64 m2;
        if (t3 == 0) {
            m3 = v1;
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t3 << 2, kAllocTag, 0);
            m3 = At<u32>(a1, 0);
            m2 = r0;
        }
        u64 v4 = At<u64>(a1, 0x8);
        u64 m6;
        if (m3 != 0) {
            u64 t5 = (u64)(s32)m3;
            u64 t6 = t5 << 2;
            u64 l0 = v4;
            u64 l1 = t6;
            u64 l2 = m2;
            for (;;) {
                u64 t7 = l1 - 4;
                At<u32>(l2, 0) = At<u32>(l0, 0);
                if (l1 == 4) {
                    break;
                }
                u64 nl0 = (u64)l0 + 0x4;
                u64 nl2 = (u64)l2 + 0x4;
                l0 = nl0;
                l1 = t7;
                l2 = nl2;
            }
            m6 = At<u64>(a1, 0x8);
        } else {
            m6 = v4;
        }
        if (m6 != 0) {
            HeapFree((void*)m6);
        }
        u32 v13 = At<u32>(a1, 0);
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
        u64 t15 = (u64)(s32)((m15 == 0) ? 4 : (m15 << 1));
        ReserveHeapU32(a1, t15);
        m18 = At<u32>(a1, 0);
    } else {
        m18 = m14;
    }
    u32 t16 = m18 + 1;
    u8* v15 = At<u8*>(a1, 0x8);
    At<u32>(a1, 0) = t16;
    u32 v16 = self->mUnk20;
    u64 t17 = (u64)(v15) + ((u64)(s32)m18 << 2);
    At<u32>(t17, 0) = v16;
    return 0;
}
