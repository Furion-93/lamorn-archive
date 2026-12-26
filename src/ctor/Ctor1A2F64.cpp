// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Free(u64) __asm__("_Z4FreePv");
Pair2 ReserveU64HeapArray(void*, u64) __asm__("_Z19ReserveU64HeapArrayP9HeapArrayImEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1A2F64 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

u64 Fn_71001A2F64(Obj1A2F64* self, u64 a1) __asm__("Fn_71001A2F64");

// 0x71001A2F64
u64 Fn_71001A2F64(Obj1A2F64* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk04;
    u64 m27;
    if (v0 != 0) {
        m27 = (u64)self;
    } else {
        u64 m23;
        if ((u64)a1 >= 0x41ull) {
            self->mUnk04 = 1;
            u64 v1 = (u64)(s32)self->mUnk214;
            u64 m7;
            u64 m8;
            if (v1 >= (u64)a1) {
                m7 = (u64)self;
                m8 = a1;
            } else {
                u64 t0 = (u64)a1 << 3;
                u64 m2;
                if (t0 == 0) {
                    m2 = 0;
                } else {
                    u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
                    m2 = r0;
                }
                u64 v2 = self->mUnk218;
                u64 v3 = (u64)(s32)self->mUnk210;
                u64 m5;
                if ((u32)v3 == 0) {
                    m5 = v2;
                } else {
                    u64 l0 = v2;
                    u64 l1 = v3 << 3;
                    u64 l2 = m2;
                    for (;;) {
                        u64 t2 = l1 - 8;
                        At<u64>(l2, 0) = At<u64>(l0, 0);
                        if (l1 == 8) {
                            break;
                        }
                        l0 = (u64)l0 + 0x8;
                        l1 = t2;
                        l2 = (u64)l2 + 0x8;
                    }
                    m5 = self->mUnk218;
                }
                Pair2 p1 = Free(m5);
                self->mUnk218 = m2;
                self->mUnk214 = (u32)a1;
                m7 = p1.x;
                m8 = p1.y;
            }
            u64 v6 = (u64)(s32)self->mUnk08;
            u64 m19;
            if ((u32)v6 == 0) {
                m19 = m7;
            } else {
                u64 t3 = v6 << 3;
                u64 m13;
                u64 l3 = m7;
                u64 l4 = m8;
                u64 l5 = (u64)self + 0x10;
                u64 l6 = t3;
                for (;;) {
                    u32 v7 = self->mUnk210;
                    u32 v8 = self->mUnk214;
                    u32 m12;
                    u64 m11;
                    u64 m9;
                    u64 m10;
                    if ((s32)v7 >= (s32)v8) {
                        At<u64>(frame, 0x18) = l6;
                        u64 t6 = (u64)(s32)((v8 == 0) ? 4 : (v8 << 1));
                        Pair2 p2 = ReserveU64HeapArray((u8*)self + 0x210, t6);
                        u64 v9 = At<u64>(frame, 0x18);
                        m12 = self->mUnk210;
                        m11 = v9;
                        m9 = p2.x;
                        m10 = p2.y;
                    } else {
                        m12 = v7;
                        m11 = l6;
                        m9 = l3;
                        m10 = l4;
                    }
                    u32 t7 = m12 + 1;
                    u8* v11 = (u8*)self->mUnk218;
                    u64 t8 = m11 - 8;
                    self->mUnk210 = t7;
                    u64 v12 = At<u64>(l5, 0);
                    u8* t9 = (u8*)((u64)(v11) + ((u64)(s32)m12 << 3));
                    At<u64>(t9, 0) = v12;
                    if (m11 == 8) {
                        m13 = m9;
                        break;
                    }
                    l3 = m9;
                    l4 = m10;
                    l5 = (u64)l5 + 0x8;
                    l6 = t8;
                }
                m19 = m13;
            }
            self->mUnk220 = self->mUnk218;
            m23 = m19;
        } else {
            m23 = (u64)self;
        }
        m27 = m23;
    }
    return m27;
}
