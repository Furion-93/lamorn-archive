// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100473700(void*, void*) __asm__("Fn_7100473700");
u64 Fn_7100473CD4(void*, u64) __asm__("Fn_7100473CD4");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj473548 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_473548 {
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

void Fn_7100473548(Obj473548* self, Arg1_473548* a1) __asm__("Fn_7100473548");

// 0x7100473548
void Fn_7100473548(Obj473548* self, Arg1_473548* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0xC) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, frame + 0xC, 4, 0);
        m6 = At<u32>(frame, 0xC);
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (a1->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = v7 + t2;
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 3);
        u64 r1 = AllocTagged(t4, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v10 != 0) {
            u64 l0 = v9;
            u64 l1 = v10 << 3;
            u64 l2 = r1;
            for (;;) {
                u64 t6 = l1 - 8;
                At<u64>(l2, 0) = At<u64>(l0, 0);
                if (l1 == 8) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l1 = t6;
                l2 = (u64)l2 + 0x8;
            }
            m9 = self->mUnk08;
        } else {
            m9 = v9;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if ((s32)t2 >= (s32)1) {
        u64 l4 = (u64)t2;
        for (;;) {
            Fn_7100473700(frame + 0x28, a1);
            u32 v19 = self->mUnk00;
            u32 v20 = self->mUnk04;
            u32 v21 = At<u32>(frame, 0x28);
            u32 v22 = At<u32>(frame, 0x2C);
            u32 m36;
            u32 m35;
            if ((s32)v19 >= (s32)v20) {
                u32 t12 = v20 << 1;
                At<u32>(frame, 0x8) = v22;
                u64 t14 = (u64)(s32)((v20 == 0) ? 4 : t12);
                Fn_7100473CD4(self, t14);
                u32 v23 = At<u32>(frame, 0x8);
                m36 = self->mUnk00;
                m35 = v23;
            } else {
                m36 = v19;
                m35 = v22;
            }
            u64 v25 = self->mUnk08;
            u32 t16 = (u32)l4 - 1;
            self->mUnk00 = m36 + 1;
            u8* t17 = (u8*)((u64)(v25 + ((u64)(s32)m36 << 3)));
            At<u32>(t17, 0) = v21;
            At<u32>(t17, 0x4) = m35;
            if ((u32)l4 == 1) {
                break;
            }
            l4 = (u64)t16;
        }
    }
}
