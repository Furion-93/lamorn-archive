// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71008913C0(void*, void*) __asm__("Fn_71008913C0");
u64 Fn_710089146C(void*, u64, u64) __asm__("Fn_710089146C");

struct Obj8912AC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

struct Arg1_8912AC {
    u64 mUnk00;  // 0x00
};

u64 Fn_71008912AC(Obj8912AC* self, Arg1_8912AC* a1) __asm__("Fn_71008912AC");

// 0x71008912AC
u64 Fn_71008912AC(Obj8912AC* self, Arg1_8912AC* a1) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk08;
    u64 v1 = a1->mUnk00;
    u64 t0 = v1 - v0;
    u64 t1 = (s64)t0 >> 4;
    u64 m15;
    if (((__int128)(s64)t0 + (__int128)(s64)0xFull) < 0) {
        u32 v2 = self->mUnk00;
        if (!(t1 == (u64)(s32)v2)) {
            u64 t2 = v0 + (t1 << 4);
            u64 t3 = (u64)(s32)v2;
            u32 m0;
            if ((t2 + 0x10ull) != (v0 + (t3 << 4))) {
                u8* t7 = (u8*)((u64)(v0 + ((u64)(s32)(v2 - 1) << 4)));
                u64 v3 = At<u64>(t7, 0);
                u64 v4 = At<u64>(t7, 0x8);
                At<u64>(t2, 0) = v3;
                At<u64>(t2, 0x8) = v4;
                m0 = self->mUnk00;
            } else {
                m0 = v2;
            }
            self->mUnk00 = m0 - 1;
        }
        u64 v6 = self->mUnk18;
        At<u64>(loc18, 0) = v6 + t1 * 0x48ull;
        u64 r0 = Fn_71008913C0((u8*)self + 0x10, loc18);
        m15 = r0;
    } else {
        u64 v7 = self->mUnk28;
        u64 m13;
        if (t1 < v7) {
            u64 v8 = (u64)(s32)self->mUnk00;
            u64 t10 = (u64)&((Stride<16>*)(v0))[t1];
            u64 t11 = t10 + 0x10ull;
            u64 m8;
            if ((v0 + (v8 << 4)) == t11) {
                m8 = t1;
            } else {
                u64 l0 = t11;
                u64 l1 = t1;
                for (;;) {
                    u64 v9 = At<u64>(l0, 0);
                    u64 v10 = At<u64>(l0, 0x8);
                    At<u64>(l0, -0x10) = v9;
                    At<u64>(l0, -8) = v10;
                    u64 v11 = self->mUnk08;
                    u64 v12 = (u64)(s32)self->mUnk00;
                    u8* t13 = (u8*)((u64)(v11 + (v12 << 4)));
                    if ((u8*)((u8*)l0 + 0x10) != t13) {
                        l0 = (u64)l0 + 0x10;
                        l1 = (u64)l1 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
                m8 = (u64)l1 + 0x1;
            }
            self->mUnk00 = (u32)m8;
            u64 v13 = self->mUnk18;
            u64 t14 = v13 + t1 * 0x48ull;
            u64 r1 = Fn_710089146C((u8*)self + 0x10, t14, t14 + 0x48ull);
            At<void*>(self, 0x28) = ((u8*)self->mUnk28) - 1;
            m13 = r1;
        } else {
            u32 v15 = self->mUnk00;
            if (!(t1 == (u64)(s32)v15)) {
                u64 t16 = v0 + (t1 << 4);
                u64 t17 = (u64)(s32)v15;
                u32 m9;
                if ((t16 + 0x10ull) != (v0 + (t17 << 4))) {
                    u8* t21 = (u8*)((u64)(v0 + ((u64)(s32)(v15 - 1) << 4)));
                    u64 v16 = At<u64>(t21, 0);
                    u64 v17 = At<u64>(t21, 0x8);
                    At<u64>(t16, 0) = v16;
                    At<u64>(t16, 0x8) = v17;
                    m9 = self->mUnk00;
                } else {
                    m9 = v15;
                }
                self->mUnk00 = m9 - 1;
            }
            u64 v19 = self->mUnk18;
            At<u64>(loc18, 0) = v19 + t1 * 0x48ull;
            u64 r2 = Fn_71008913C0((u8*)self + 0x10, loc18);
            m13 = r2;
        }
        m15 = m13;
    }
    return m15;
}
