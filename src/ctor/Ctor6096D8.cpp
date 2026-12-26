// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 ReadVector3(u64, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 ReservePodElems60A080(void*, u64) __asm__("_Z21ReservePodElems60A080P12PodElemArrayILm16EEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6096D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_6096D8 {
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

u64 Fn_71006096D8(Obj6096D8* self, Arg1_6096D8* a1) __asm__("Fn_71006096D8");

// 0x71006096D8
u64 Fn_71006096D8(Obj6096D8* self, Arg1_6096D8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x8) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame + 0x8, 4, 0);  // cold
        u32 v1 = At<u32>(frame, 0x8);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u8* v5 = (u8*)a1->mUnk30;
        At<void*>(a1, 0x30) = v5 + 0x4;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = a1->mUnk38;
    u32 t2 = (v6 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = v7 + t2;
    u64 m16;
    if (v8 >= t3) {
        m16 = m4;
    } else {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        u64 r1 = AllocArrayTagged(t4, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m10;
        u8* e1 = (u8*)((u64)((u8*)v9 + (v10 << 4)));
        if ((u8*)v9 != e1) {
            u8* l0 = (u8*)(v9);  // cold
            u64 l2 = r1;  // cold
            for (;;) {  // cold
                u64 v11 = At<u64>(l0, 0);  // cold
                u64 v12 = At<u64>(l0, 0x8);  // cold
                At<u64>(l2, 0) = v11;  // cold
                At<u64>(l2, 0x8) = v12;  // cold
                u8* nl0 = l0 + 0x10;
                if (nl0 == e1) {  // cold
                    break;
                }
                l0 = nl0;  // cold
                l2 = (u64)l2 + 0x10;  // cold
            }
            u64 v13 = self->mUnk08;  // cold
            m10 = v13;  // cold
        } else {
            m10 = v9;
        }
        u64 m14;
        if (m10 != 0) {
            u8* v14 = At<u8*>(G_710182C348, 0x10);  // cold
            u64 v15 = At<u64>(G_710182C348, 0);  // cold
            u8* t10 = (u8*)((u64)(v14) + (((m10 - v15) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
            u64 v16 = At<u64>(t10, 0);  // cold
            u64 v17 = At<u64>(G_710182C368, 0);  // cold
            u64 t11 = (v16 == 0) ? v17 : v16;  // cold
            u64 m12;  // cold
            if (t11 == 0) {  // cold
                m12 = t11;  // cold
            } else {
                u8* v18 = At<u8*>(t11, 0);  // cold
                u64 v19 = At<u64>(v18, 0x30);  // cold
                u64 r2 = ((u64 (*)(u64, u64))v19)(t11, m10);  // cold
                m12 = r2;  // cold
            }
            m14 = m12;  // cold
        } else {
            m14 = r1;
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
        m16 = m14;
    }
    u64 m40;
    if ((s32)t2 < (s32)1) {
        m40 = m16;
    } else {
        u64 t12 = (u64)((u64)(frame + 0x8) | 4);  // warm 10
        u64 m32;  // warm 10
        u64 l4 = (u64)t2;  // warm 10
        for (;;) {  // warm 10
            u32 v20 = (u32)a1->mUnk29;
            At<u32>(frame, 0x1C) = 0;
            u32 m19;
            if (v20 == 0) {
                CInputStream_Read(a1, frame + 0x1C, 4, 0);  // cold
                u32 v21 = At<u32>(frame, 0x1C);  // cold
                m19 = v21;  // cold
            } else {
                u8* v22 = (u8*)a1->mUnk20;
                u64 v23 = a1->mUnk08;
                u8* t13 = (u8*)((u64)(v22) + v23);
                u32 v24 = At<u32>(t13, 0);
                At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                u8* v25 = (u8*)a1->mUnk30;
                At<void*>(a1, 0x30) = v25 + 0x4;
                m19 = v24;
            }
            u32 v26 = a1->mUnk38;
            u32 m20;
            if (v26 == 0) {
                u32 t14 = (u32)((u32)(m19) >> 24 | ((u32)(m19) >> 8 & 0xFF00) | ((u32)(m19) << 8 & 0xFF0000) | (u32)(m19) << 24);  // cold
                m20 = t14;  // cold
            } else {
                m20 = m19;
            }
            At<u32>(frame, 0x8) = m20;
            u64 r4 = ReadVector3(t12, a1);
            u32 v27 = self->mUnk00;
            u32 v28 = self->mUnk04;
            u64 v29 = At<u64>(frame, 0x8);
            u64 v30 = At<u64>(frame, 0x10);
            u32 m27;
            u64 m25;
            if ((s32)v27 >= (s32)v28) {
                u64 t17 = (u64)(s32)((v28 == 0) ? 4 : (v28 << 1));  // cold
                u64 r5 = ReservePodElems60A080(self, t17);  // cold
                u32 v31 = self->mUnk00;  // cold
                m27 = v31;  // cold
                m25 = r5;  // cold
            } else {
                m27 = v27;
                m25 = r4;
            }
            u64 v32 = self->mUnk08;
            u32 t19 = (u32)l4 - 1;
            self->mUnk00 = m27 + 1;
            u8* t20 = (u8*)((u64)(v32 + ((u64)(s32)m27 << 4)));
            At<u64>(t20, 0) = v29;
            At<u64>(t20, 0x8) = v30;
            if ((u32)l4 != 1) {
                l4 = (u64)t19;
                continue;
            } else {
                m32 = m25;
                break;
            }
        }
        m40 = m32;  // warm 10
    }
    return m40;
}
