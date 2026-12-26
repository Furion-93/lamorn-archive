// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Floats4f Fn_710033E68C(u64) __asm__("Fn_710033E68C");
void Fn_710033E8C4(u64, void*) __asm__("Fn_710033E8C4") NOCAPTURE;
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Free(u64) __asm__("_Z4FreePv");

struct Obj33DC34 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init33DC34(Obj33DC34* self, u8* a1);

// 0x710033DC34
u64 Init33DC34(Obj33DC34* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0;
    u32 m1;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 4, 0);
        m1 = At<u32>(frame, 0x10);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m1 = v4;
    }
    u32 t2 = (u32)((At<u32>(a1, 0x38) != 0) ? m1 : ((u32)__builtin_bswap32(m1)));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    u32 m8;
    u64 m9;
    if (v8 < t3) {
        At<void*>(frame, 0x38) = a1;
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        At<u32>(frame, 0xC) = t2;
        At<u64>(frame, 0) = (u64)t3;
        u64 r1 = AllocTagged(t4, 0x402, 1, 8, kAllocTag, G_710139F555);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v10 == 0) {
            m5 = v9;
        } else {
            u64 l0 = v9;
            u64 l1 = v10 << 4;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0);
                u64 v12 = At<u64>((void*)l0, 0x8);
                u64 t6 = l1 - 0x10ull;
                At<u64>((void*)l2, 0) = v11;
                At<u64>((void*)l2, 0x8) = v12;
                if (l1 == 0x10ull) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x10;
                l1 = t6;
                l2 = (u64)(u8*)l2 + 0x10;
            }
            m5 = self->mUnk08;
        }
        Free(m5);
        u64 v14 = At<u64>(frame, 0);
        self->mUnk08 = r1;
        u32 v15 = At<u32>(frame, 0xC);
        self->mUnk04 = (u32)v14;
        u64 v16 = At<u64>(frame, 0x38);
        m8 = v15;
        m9 = v16;
    } else {
        m8 = t2;
        m9 = (u64)a1;
    }
    u64 m13;
    if ((s32)m8 >= (s32)1) {
        u64 l3 = (u64)self;
        u64 l4 = (u64)m8;
        u64 l5 = m9;
        for (;;) {
            At<u64>(frame, 0x38) = l5;
            Floats4f r3 = Fn_710033E68C(l5);
            At<f32>(frame, 0x10) = r3.f0;
            At<f32>(frame, 0x14) = r3.f1;
            At<f32>(frame, 0x18) = r3.f2;
            At<f32>(frame, 0x1C) = r3.f3;
            Fn_710033E8C4(l3, (frame + 0x10));
            u64 v17 = At<u64>(frame, 0x38);
            u32 t7 = (u32)((u32)l4 - 1);
            if ((u32)l4 == 1) {
                break;
            }
            l4 = (u64)t7;
            l5 = v17;
        }
        m13 = l3;
    } else {
        m13 = (u64)self;
    }
    return m13;
}
