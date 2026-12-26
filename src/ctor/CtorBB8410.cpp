// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BC090[] __asm__("g_71017BC090");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 ReadU32Pair(void*, void*, u64) __asm__("_Z11ReadU32PairP13U32Pair4CE78CR12CInputStream");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBB8410 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 InitBB8410(ObjBB8410* self, u8* a1);

// 0x7100BB8410
u64 InitBB8410(ObjBB8410* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0x8);
    u64 m8;
    u64 m6;
    if (v0 != 0) {
        u64 r0 = AllocArrayTagged(0x18, kAllocTag, 0);  // cold
        m8 = r0;  // cold
        m6 = r0;  // cold
    } else {
        u8* v1 = At<u8*>(a1, 0);
        u64 m5;
        u64 m3;
        if (v1 == 0) {
            u64 r1 = AllocArrayTagged(0x18, kAllocTag, 0);  // cold
            m5 = r1;  // cold
            m3 = r1;  // cold
        } else {
            u64 v2 = At<u64>(v1, 0x10);
            u64 v3 = At<u64>(v1, 0x18);
            u64 m2;
            u64 m0;
            if ((v2 - v3) < 0x18ull) {
                u64 r2 = AllocArrayTagged(0x18, kAllocTag, 0);  // cold
                m2 = r2;  // cold
                m0 = r2;  // cold
            } else {
                u64 t1 = At<u64>(v1, 0x8) + v3;
                u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
                At<u64>(v1, 0x18) = (t4 + (v3 - t1)) + 0x18ull;
                At<u64>(a1, 0x8) = t4;
                m2 = t4;
                m0 = (u64)self;
            }
            m5 = m2;
            m3 = m0;
        }
        m8 = m5;
        m6 = m3;
    }
    At<void*>(m8, 0) = Vtable_71017BC090;
    At<u64>(m8, 0x8) = 0xFFFFFFFF792E58EE;
    At<u16>(frame, 0x8) = 0;
    At<u32>(m8, 0x10) = 0xFFFFFFFF;
    u32 v5 = self->mUnk29;
    u32 m11;
    u64 m9;
    if (v5 == 0) {
        u64 r3 = CInputStream_Read(self, frame + 0x8, 2, 0);  // cold
        m11 = At<u16>(frame, 0x8);  // cold
        m9 = r3;  // cold
    } else {
        u8* v7 = (u8*)self->mUnk20;
        u64 v8 = self->mUnk08;
        u8* t7 = (u8*)((u64)(v7) + v8);
        u32 v9 = At<u16>(t7, 0);
        At<void*>(self, 0x8) = (u8*)v8 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m11 = v9;
        m9 = m6;
    }
    u32 v11 = self->mUnk38;
    u32 t8 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
    u32 t9 = (v11 != 0) ? m11 : t8;
    if (t9 != 0) {
        u64 l0 = m9;
        u64 l1 = (u64)t9;
        for (;;) {
            u32 v12 = self->mUnk29;
            At<u32>(frame, 0x8) = 0;
            u32 m13;
            if (v12 == 0) {
                CInputStream_Read(self, frame + 0x8, 4, 0);  // cold
                m13 = At<u32>(frame, 0x8);  // cold
            } else {
                u8* v14 = (u8*)self->mUnk20;
                u64 v15 = self->mUnk08;
                u8* t10 = (u8*)((u64)(v14) + v15);
                u32 v16 = At<u32>(t10, 0);
                At<void*>(self, 0x8) = (u8*)v15 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m13 = v16;
            }
            u32 v18 = self->mUnk38;
            u32 m14;
            if (v18 == 0) {
                u32 t11 = (u32)((u32)(m13) >> 24 | ((u32)(m13) >> 8 & 0xFF00) | ((u32)(m13) << 8 & 0xFF0000) | (u32)(m13) << 24);  // cold
                m14 = t11;  // cold
            } else {
                m14 = m13;
            }
            u32 v19 = self->mUnk29;
            At<u16>(frame, 0x8) = 0;
            u32 m16;
            u32 m18;
            u32 m17;
            if (v19 == 0) {
                At<u32>(frame, 0x4) = m14;  // cold
                CInputStream_Read(self, frame + 0x8, 2, 0);  // cold
                u32 v20 = At<u32>(frame, 0x4);  // cold
                u32 v21 = At<u16>(frame, 0x8);  // cold
                u32 v22 = self->mUnk38;  // cold
                m16 = v21;  // cold
                m18 = v22;  // cold
                m17 = v20;  // cold
            } else {
                u8* v23 = (u8*)self->mUnk20;
                u64 v24 = self->mUnk08;
                u8* t12 = (u8*)((u64)(v23) + v24);
                u32 v25 = At<u16>(t12, 0);
                At<void*>(self, 0x8) = (u8*)v24 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m16 = v25;
                m18 = v18;
                m17 = m14;
            }
            u32 t13 = (u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
            u32 t14 = (m18 != 0) ? m16 : t13;
            u64 m19;
            if (m17 != 0x234988CFu) {
                u64 r6 = CInputStream_ReadBuffered(self, 0, (u64)t14);  // warm 1
                m19 = r6;  // warm 1
            } else {
                u64 r7 = ReadU32Pair(frame + 0x8, self, (u64)t14);
                At<u64>(m8, 0xC) = At<u64>(frame, 0x8);
                m19 = r7;
            }
            u32 t15 = (u32)l1 - 1;
            if ((u32)l1 != 1) {
                l0 = m19;
                l1 = (u64)t15;
                continue;
            }
            break;
        }
    }
    return m8;
}
