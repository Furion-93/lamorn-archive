// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710019148C(u64, void*, void*, void*, void*) __asm__("Fn_710019148C");
Pair2 Fn_7100B65F7C(void*, u64) __asm__("Fn_7100B65F7C");
Pair2 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB65D68 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u32 InitB65D68(ObjB65D68* self, u8* a1, u8* a2);

// 0x7100B65D68
u32 InitB65D68(ObjB65D68* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x128];
    u32 v0 = At<u8>(a1, 0x29);
    At<u64>(loc8, 0) = 0;
    At<u64>(loc8, 0x8) = 0;
    At<u32>(loc8, 0x20) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, loc8 + 0x20, 4, 0);
        m6 = At<u32>(loc8, 0x20);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(m6)));  // cold
    u32 m29;
    if (t2 == 0) {
        m29 = 0;
    } else {
        u64 t3 = (u64)((u64)((s64)(u64)((u64)t2 << 32) >> 32) << 1);
        Pair2 p1 = AllocArrayTagged(t3, kAllocTag, 0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(loc8, 0x8) = r1;
        At<u32>(loc8, 0x4) = t2;
        u32 m25;
        if ((s32)t2 < (s32)1) {
            m25 = 0;
        } else {
            u32 m19;
            u64 l0 = r1;
            u64 l2 = (u64)t2;
            u64 l3 = 0;
            for (;;) {
                u32 v7 = At<u8>(a1, 0x29);
                At<u16>(loc8, 0x20) = 0;
                u32 m10;
                u64 m9;
                u64 m7;
                if (v7 == 0) {
                    At<u64>(loc0, 0) = l0;
                    Pair2 p2 = CInputStream_Read(a1, loc8 + 0x20, 2, 0);
                    u64 y2 = p2.y;
                    u64 v8 = At<u64>(loc0, 0);
                    m10 = At<u16>(loc8, 0x20);
                    m9 = (u64)(u32)l3;
                    m7 = v8;
                } else {
                    u8* v10 = At<u8*>(a1, 0x20);
                    u64 v11 = At<u64>(a1, 0x8);
                    u8* t4 = (u8*)((u64)(v10) + v11);
                    u32 v12 = At<u16>(t4, 0);
                    At<void*>(a1, 0x8) = (u8*)v11 + 0x2;
                    At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                    m10 = v12;
                    m9 = l3;
                    m7 = l0;
                }
                u32 v14 = At<u32>(a1, 0x38);
                u32 m11;
                if (v14 == 0) {
                    u32 t5 = (u32)(((m10 >> 8) & 0x00FF00FF) | ((m10 & 0x00FF00FF) << 8));
                    m11 = t5;
                } else {
                    m11 = m10;
                }
                u32 v15 = At<u32>(loc8, 0x4);
                u64 m14;
                u64 m12;
                u32 m15;
                if ((s32)(u32)m9 >= (s32)v15) {
                    u64 t8 = (u64)(s32)((v15 == 0) ? 4 : (v15 << 1));
                    Pair2 p3 = Fn_7100B65F7C(loc8, t8);
                    u64 y3 = p3.y;
                    u32 v16 = At<u32>(loc8, 0);
                    u64 v17 = At<u64>(loc8, 0x8);
                    m14 = (u64)v16;
                    m12 = v17;
                    m15 = m11;
                } else {
                    m14 = m9;
                    m12 = m7;
                    m15 = m11;
                }
                u32 t9 = (u32)m14 + 1;
                u32 t10 = (u32)l2 - 1;
                At<u32>(loc8, 0) = t9;
                u8* t11 = (u8*)((u64)((u8*)m12) + ((u64)(s32)(u32)m14 << 1));
                At<u16>(t11, 0) = (u16)m15;
                if ((u32)l2 != 1) {
                    l0 = m12;
                    l2 = (u64)t10;
                    l3 = (u64)t9;
                    continue;
                }
                m19 = t9;
                break;
            }
            m25 = m19;
        }
        m29 = m25;
    }
    u8* v18 = (u8*)self->mUnk30;
    self->mUnk28 = 0;
    if (v18 != 0) {
        HeapFree(v18);
    }
    u32 v25 = At<u32>(loc8, 0x4);
    u64 t17 = (u64)(s32)m29;
    self->mUnk38 = 0;
    self->mUnk28 = m29;
    self->mUnk2C = v25;
    u64 v26 = At<u64>(loc8, 0x8);
    self->mUnk30 = v26;
    At<u64>(loc8, 0x10) = v26;
    At<u64>(loc8, 0x18) = t17;
    At<u64>(loc8, 0x20) = 0;
    u64 r5 = Fn_710019148C(At<u64>(a2, 0), (u8*)self + 0x38, loc8 + 0x20, (u8*)self + 0x18, loc8 + 0x10);
    return (u32)r5 & 1;
}
