// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710058AEC0(void*, void*) __asm__("Fn_710058AEC0");
u64 Fn_710098C684(void*, u64) __asm__("Fn_710098C684");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 ReadU32x6(void*, void*) __asm__("_Z9ReadU32x6PjR12CInputStream");

struct Obj98C4A8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init98C4A8(Obj98C4A8* self, u8* a1);

// 0x710098C4A8
u64 Init98C4A8(Obj98C4A8* self, u8* a1) {
    alignas(4) u8 locC[0x24];
    u32 r0 = Fn_710058AEC0(a1, locC);
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = v0 + (u64)(s32)r0;
    u64 r1 = Fn_710098C684(self, t0);
    u64 m26;
    if ((s32)r0 < (s32)1) {
        m26 = r1;
    } else {
        u64 m17;
        u64 l0 = (u64)r0;
        for (;;) {
            u64 r2 = ReadU32x6(locC, a1);
            u32 v1 = At<u8>(a1, 0x29);
            At<u32>(locC, 0x20) = 0;
            u32 m2;
            u64 m0;
            if (v1 == 0) {
                u64 r3 = CInputStream_Read(a1, locC + 0x20, 4, 0);
                m2 = At<u32>(locC, 0x20);
                m0 = r3;
            } else {
                u8* v3 = At<u8*>(a1, 0x20);
                u64 v4 = At<u64>(a1, 0x8);
                u8* t1 = (u8*)((u64)(v3) + v4);
                u32 v5 = At<u32>(t1, 0);
                At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m2 = v5;
                m0 = r2;
            }
            u32 v7 = At<u32>(a1, 0x38);
            u32 m3;
            if (v7 == 0) {
                m3 = (u32)__builtin_bswap32(m2);
            } else {
                m3 = m2;
            }
            At<u32>(locC, 0x18) = m3;
            u32 v8 = At<u8>(a1, 0x29);
            At<u16>(locC, 0x20) = 0;
            u32 m6;
            u32 m7;
            u64 m4;
            if (v8 == 0) {
                u64 r4 = CInputStream_Read(a1, locC + 0x20, 2, 0);
                u32 v9 = At<u16>(locC, 0x20);
                m6 = At<u32>(a1, 0x38);
                m7 = v9;
                m4 = r4;
            } else {
                u8* v11 = At<u8*>(a1, 0x20);
                u64 v12 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u16>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v12 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m6 = v7;
                m7 = v13;
                m4 = m0;
            }
            u32 m8;
            if (m6 == 0) {
                u32 t4 = (u32)(((m7 >> 8) & 0x00FF00FF) | ((m7 & 0x00FF00FF) << 8));
                m8 = t4;
            } else {
                m8 = m7;
            }
            At<u16>(locC, 0x1C) = (u16)m8;
            u32 v15 = At<u8>(a1, 0x29);
            At<u16>(locC, 0x20) = 0;
            u32 m11;
            u32 m12;
            u64 m9;
            if (v15 == 0) {
                u64 r5 = CInputStream_Read(a1, locC + 0x20, 2, 0);
                u32 v16 = At<u16>(locC, 0x20);
                m11 = At<u32>(a1, 0x38);
                m12 = v16;
                m9 = r5;
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m11 = m6;
                m12 = v20;
                m9 = m4;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            At<u16>(locC, 0x1E) = (u16)m13;
            u32 v22 = self->mUnk00;
            u32 v23 = self->mUnk04;
            u32 m16;
            u64 m14;
            if ((s32)v22 >= (s32)v23) {
                u64 t9 = (u64)(s32)((v23 == 0) ? 4 : (v23 << 1));
                u64 r6 = Fn_710098C684(self, t9);
                m16 = self->mUnk00;
                m14 = r6;
            } else {
                m16 = v22;
                m14 = m9;
            }
            u64 v25 = self->mUnk08;
            u32 t10 = m16 + 1;
            u64 t11 = (u64)(s32)m16;
            u64 v26 = At<u64>(locC, 0);
            self->mUnk00 = t10;
            u32 t12 = (u32)l0 - 1;
            u64 v27 = At<u64>(locC, 0x8);
            u8* t13 = (u8*)((u64)(v25 + (t11 << 5)));
            u64 v28 = At<u64>(locC, 0x10);
            u64 v29 = At<u64>(locC, 0x18);
            At<u64>(t13, 0x10) = v28;
            At<u64>(t13, 0x18) = v29;
            At<u64>(t13, 0) = v26;
            At<u64>(t13, 0x8) = v27;
            if ((u32)l0 != 1) {
                l0 = (u64)t12;
                continue;
            } else {
                m17 = m14;
                break;
            }
        }
        m26 = m17;
    }
    return m26;
}
