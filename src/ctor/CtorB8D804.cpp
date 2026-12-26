// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 ReserveHeapU32(void*, u64) __asm__("_Z14ReserveHeapU32P12PolicyVectorIj16HeapInlinePolicyEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB8D804 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u32 mUnk28;  // 0x28
};

u32 InitB8D804(ObjB8D804* self, u8* a1, u64 a2, u64 a3);

// 0x7100B8D804
u32 InitB8D804(ObjB8D804* self, u8* a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)At<u32>(a1, 0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    u64 m11;
    u64 m10;
    if ((u64)((u8*)v0 + 0x1) <= v1) {
        m11 = v0;
        m10 = (u64)(u32)v1;
    } else {
        u64 t0 = (u64)((u64)((u8*)v0 + 0x1) << 2);
        u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
        u64 v2 = (u64)(s32)At<u32>(a1, 0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 m2;
        if ((u32)v2 != 0) {
            u64 l0 = v3;
            u64 l1 = v2 << 2;
            u64 l2 = r0;
            for (;;) {
                u64 t2 = l1 - 4;
                At<u32>(l2, 0) = At<u32>(l0, 0);
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t2;
                l2 = (u64)l2 + 0x4;
            }
            m2 = At<u64>(a1, 0x8);
        } else {
            m2 = v3;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);
        }
        u32 v12 = At<u32>(a1, 0);
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = (u32)(u64)v0 + 0x1;
        m11 = (u64)v12;
        m10 = (u64)v0 + 0x1;
    }
    u64 m14;
    if ((s32)(u32)m11 >= (s32)(u32)m10) {
        u32 t9 = (u32)(((u32)m10 == 0) ? 4 : ((u32)m10 << 1));
        u64 t10 = (u64)(s32)t9;
        ReserveHeapU32(a1, t10);
        m14 = (u64)At<u32>(a1, 0);
    } else {
        m14 = m11;
    }
    u32 t11 = (u32)m14 + 1;
    u64 v14 = At<u64>(a1, 0x8);
    At<u32>(a1, 0) = t11;
    u32 v15 = self->mUnk28;
    u8* t12 = (u8*)((u64)&((f32*)(v14))[(u64)(s32)(u32)m14]);
    At<u32>(t12, 0) = v15;
    u8* v16 = (u8*)self->mUnk10;
    u32 v17 = At<u32>(v16, 0x18);
    u32 m21;
    if ((s32)v17 >= (s32)1) {
        u32 m17;
        u64 l4 = 0xFFFFFFFF;
        u64 l5 = 0;
        for (;;) {
            u8* t13 = (u8*)((u64)&((u64*)(At<u64>(v16, 0x20)))[l5]);
            u64 v19 = At<u64>(t13, 0);
            u64 v21 = (u64)VtableEntry(v19, 0x150);
            u64 r3 = ((u64 (*)(u64, void*, u64, u64))v21)(v19, a1, (u64)(u32)a2, a3);
            u64 v22 = (u64)(s32)At<u32>(v16, 0x18);
            u32 t14 = (u32)(((s32)(u32)l4 > (s32)(u32)r3) ? (u32)l4 : (u32)r3);
            if ((s64)(u64)((u8*)l5 + 0x1) >= (s64)v22) {
                m17 = t14;
                break;
            } else {
                l4 = (u64)t14;
                l5 = (u64)l5 + 0x1;
                continue;
            }
        }
        m21 = m17;
    } else {
        m21 = 0xFFFFFFFF;
    }
    return m21;
}
