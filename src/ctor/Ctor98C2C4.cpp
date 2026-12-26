// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710058AEC0(void*, void*) __asm__("Fn_710058AEC0");
Pair2 Fn_710098C424(void*, u64) __asm__("Fn_710098C424");
Pair2 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj98C2C4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init98C2C4(Obj98C2C4* self, u8* a1);

// 0x710098C2C4
void Init98C2C4(Obj98C2C4* self, u8* a1) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    alignas(1) u8 loc7[0x1];
    u64 r0 = Fn_710058AEC0(a1, loc7);
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = v0 + (u64)(s32)(u32)r0;
    Pair2 p1 = Fn_710098C424(self, t0);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    if (!((s32)(u32)r0 < (s32)1)) {
        u64 l0 = y1;
        u64 l1 = (u64)(u32)r0;
        for (;;) {
            u32 v1 = At<u8>(a1, 0x29);
            At<u32>(loc8, 0) = 0;
            u32 m1;
            u64 m0;
            if (v1 == 0) {
                Pair2 p2 = CInputStream_Read(a1, loc8, 4, 0);
                u64 r2 = p2.x;
                m1 = At<u32>(loc8, 0);
                m0 = p2.y;
            } else {
                u8* v3 = At<u8*>(a1, 0x20);
                u64 v4 = At<u64>(a1, 0x8);
                u8* t1 = (u8*)((u64)(v3) + v4);
                u32 v5 = At<u32>(t1, 0);
                At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m1 = v5;
                m0 = l0;
            }
            u32 v7 = At<u32>(a1, 0x38);
            u32 m2 = v7 == 0 ? (u32)__builtin_bswap32(m1) : m1;
            u32 v8 = At<u8>(a1, 0x29);
            At<u16>(locC, 0) = 0;
            u32 m5;
            u32 m4;
            u64 m3;
            if (v8 == 0) {
                Pair2 p3 = CInputStream_Read(a1, locC, 2, 0);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u32 v9 = At<u16>(locC, 0);
                u32 v10 = At<u32>(a1, 0x38);
                m5 = v9;
                m4 = v10;
                m3 = y3;
            } else {
                u8* v11 = At<u8*>(a1, 0x20);
                u64 v12 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u16>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v12 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m5 = v13;
                m4 = v7;
                m3 = m0;
            }
            u32 t4 = (u32)(((m5 >> 8) & 0x00FF00FF) | ((m5 & 0x00FF00FF) << 8));
            u32 t5 = (m4 != 0) ? m5 : t4;
            u32 v15 = self->mUnk00;
            u32 v16 = self->mUnk04;
            u32 m7;
            u64 m6;
            if ((s32)v15 >= (s32)v16) {
                u64 t8 = (u64)(s32)((v16 == 0) ? 4 : (v16 << 1));
                Pair2 p4 = Fn_710098C424(self, t8);
                u64 r4 = p4.x;
                m7 = self->mUnk00;
                m6 = p4.y;
            } else {
                m7 = v15;
                m6 = m3;
            }
            u8* v18 = (u8*)self->mUnk08;
            u32 t9 = m7 + 1;
            u64 t10 = (u64)((u64)m2 | ((u64)t5 << 32));
            u32 t11 = (u32)l1 - 1;
            self->mUnk00 = t9;
            u8* t12 = (u8*)((u64)(v18) + ((u64)(s32)m7 << 3));
            At<u64>(t12, 0) = t10;
            if ((u32)l1 != 1) {
                l0 = m6;
                l1 = (u64)t11;
                continue;
            }
            break;
        }
    }
}
