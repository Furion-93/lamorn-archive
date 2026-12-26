// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Free(u64) __asm__("_Z4FreePv");
Pair2 SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 AllocArrayTagged(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj3D4A70 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_3D4A70 {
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

u64 Fn_71003D4A70(Obj3D4A70* self, Arg1_3D4A70* a1) __asm__("Fn_71003D4A70");

// 0x71003D4A70
u64 Fn_71003D4A70(Obj3D4A70* self, Arg1_3D4A70* a1) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(loc18, 0) = 0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = CInputStream_Read(a1, loc18, 4, 0);
        m6 = At<u32>(loc18, 0);
        m4 = p0.x;
        m5 = p0.y;
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
        m4 = (u64)self;
        m5 = (u64)a1;
    }
    u32 t2 = (a1->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = v7 + t2;
    u64 m15;
    u64 m16;
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 2);
        u64 r1 = AllocArrayTagged(t4, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v10 == 0) {
            m9 = v9;
        } else {
            u64 l0 = v9;
            u64 l1 = v10 << 2;
            u64 l2 = r1;
            for (;;) {
                u32 v11 = At<u32>(l0, 0);
                u64 t6 = l1 - 4;
                At<u32>(l2, 0) = v11;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t6;
                l2 = (u64)l2 + 0x4;
            }
            m9 = self->mUnk08;
        }
        Pair2 p2 = Free(m9);
        self->mUnk08 = r1;
        self->mUnk04 = t3;
        m15 = p2.x;
        m16 = p2.y;
    } else {
        m15 = m4;
        m16 = m5;
    }
    u64 m31;
    if ((s32)t2 < (s32)1) {
        m31 = m15;
    } else {
        u64 m24;
        u64 l3 = m15;
        u64 l4 = m16;
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v13 = (u32)a1->mUnk29;
            At<u32>(loc1C, 0) = 0;
            u32 m19;
            u64 m17;
            u64 m18;
            if (v13 == 0) {
                Pair2 p3 = CInputStream_Read(a1, loc1C, 4, 0);
                m19 = At<u32>(loc1C, 0);
                m17 = p3.x;
                m18 = p3.y;
            } else {
                u8* v15 = (u8*)a1->mUnk20;
                u64 v16 = a1->mUnk08;
                u8* t7 = (u8*)((u64)(v15) + v16);
                u32 v17 = At<u32>(t7, 0);
                At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m19 = v17;
                m17 = l3;
                m18 = l4;
            }
            u32 v19 = a1->mUnk38;
            u32 m20;
            if (v19 == 0) {
                m20 = (u32)__builtin_bswap32(m19);
            } else {
                m20 = m19;
            }
            u32 v20 = self->mUnk00;
            u32 v21 = self->mUnk04;
            u32 m23;
            u64 m21;
            u64 m22;
            if ((s32)v20 >= (s32)v21) {
                u64 t11 = (u64)(s32)((v21 == 0) ? 4 : (v21 << 1));
                Pair2 p4 = SoundVoiceHeap_Reserve(self, t11);
                m23 = self->mUnk00;
                m21 = p4.x;
                m22 = p4.y;
            } else {
                m23 = v20;
                m21 = m17;
                m22 = m18;
            }
            u8* v23 = (u8*)self->mUnk08;
            u32 t13 = (u32)l5 - 1;
            self->mUnk00 = m23 + 1;
            u8* t14 = (u8*)((u64)(v23) + ((u64)(s32)m23 << 2));
            At<u32>(t14, 0) = m20;
            if ((u32)l5 != 1) {
                l3 = m21;
                l4 = m22;
                l5 = (u64)t13;
                continue;
            } else {
                m24 = m21;
                break;
            }
        }
        m31 = m24;
    }
    return m31;
}
