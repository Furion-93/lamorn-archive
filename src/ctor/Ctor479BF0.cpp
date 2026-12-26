// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj479BF0 {
    u32 mUnk00;  // 0x00
};

struct Arg1_479BF0 {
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

u64 Fn_7100479BF0(Obj479BF0* self, Arg1_479BF0* a1) __asm__("Fn_7100479BF0");

// 0x7100479BF0
u64 Fn_7100479BF0(Obj479BF0* self, Arg1_479BF0* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, (frame + 0), 4, 0);  // cold
        m6 = At<u32>(frame, 0);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = a1->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0))) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    self->mUnk00 = t2;
    u64 m20;
    if ((s32)t2 < (s32)1) {
        m20 = m4;
    } else {
        u64 m11;
        u64 l0 = m4;
        u64 l1 = 0;
        u64 l2 = (u64)((u64)self + 0x18);
        for (;;) {
            u64 r1 = ReadKeyList1E2D58((frame + 0), a1, 0);
            u64 v7 = At<u64>(frame, 0);
            u64 v8 = At<u64>(frame, 0x8);
            At<u64>((void*)l2, -0x10) = v7;
            At<u64>((void*)l2, -8) = 0;
            if (v8 != 0) {
                if (v8 == (u64)((frame + 0))) {
                    At<void*>((void*)l2, -8) = (u8*)l2 - 0x10;  // cold
                } else {
                    At<void*>(frame, 0x8) = (frame + 0);
                    At<u64>((void*)l2, -8) = v8;
                }
            } else {
                At<void*>(frame, 0x8) = (frame + 0);
            }
            u32 v9 = At<u32>(frame, 0x10);
            u32 v10 = At<u32>(frame, 0x14);
            At<u32>((void*)l2, 0) = v9;
            At<u32>((void*)l2, 0x4) = v10;
            u64 v11 = At<u64>(frame, 0x18);
            u64 v12 = At<u64>(frame, 0x20);
            At<u64>((void*)l2, 0x8) = v11;
            At<u64>((void*)l2, 0x10) = v12;
            At<u32>((void*)l2, 0x17) = At<u32>(frame, 0x27);
            u64 v14 = (u64)(s32)self->mUnk00;
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)v14) {
                l0 = r1;
                l1 = (u64)((u64)l1 + 0x1);
                l2 = (u64)((u64)l2 + 0x30);
                continue;
            } else {
                m11 = r1;
                break;
            }
        }
        m20 = m11;
    }
    return m20;
}
