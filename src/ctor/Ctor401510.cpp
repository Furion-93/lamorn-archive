// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_7101822F10 __asm__("g_7101822F10");
extern u64 G_7101822F70 __asm__("g_7101822F70");
u64 Fn_7100401880(void*, u64) __asm__("Fn_7100401880");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj401510 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x1E4];
    u32 mUnk1F0;  // 0x1F0
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
};

u64 Init401510(Obj401510* self, u64 a1);

// 0x7100401510
u64 Init401510(Obj401510* self, u64 a1) {
    u32 v0 = (u32)self->mUnk04;
    u64 m22;
    if ((v0 == 0) ? (u64)a1 >= 5 : 0) {
        self->mUnk04 = 1;
        u64 v1 = (u64)(s32)self->mUnk1F4;
        u64 m14;
        if (v1 >= (u64)a1) {
            m14 = (u64)self;
        } else {
            u64 t0 = (u64)((u64)a1 << 7);
            u64 t1 = (u64)(t0 - ((u64)a1 << 3));
            u64 m2;
            if (t0 == ((u64)a1 << 3)) {
                m2 = 0;
            } else {
                u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
                m2 = r0;
            }
            u64 v2 = self->mUnk1F8;
            u64 v3 = (u64)(s32)self->mUnk1F0;
            u64 m12;
            if ((u32)v3 != 0) {
                u8* v4 = (u8*)G_7101822F10;
                u8* v5 = (u8*)G_7101822F70;
                u64 t3 = (u64)((v3 << 7) - (v3 << 3));
                u64 m4;
                u64 l0 = v2;
                u64 l1 = (u64)(u8*)v2 + 0x10;
                u64 l2 = t3;
                u64 l3 = m2;
                for (;;) {
                    At<void*>((void*)l3, 0) = v4 + 0x10;
                    u64 v6 = At<u64>((void*)l1, -8);
                    At<void*>((void*)l3, 0) = v5 + 0x10;
                    At<u64>((void*)l3, 0x8) = v6;
                    Pair2 p1 = RawMemcpy((u8*)l3 + 0x10, l1, 0x64);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 t4 = l2 - 0x78ull;
                    if (l2 == 0x78ull) {
                        m4 = y1;
                        break;
                    }
                    l0 = r1;
                    l1 = (u64)(u8*)l1 + 0x78;
                    l2 = t4;
                    l3 = (u64)(u8*)l3 + 0x78;
                }
                u64 v7 = self->mUnk1F8;
                u64 v8 = (u64)(s32)self->mUnk1F0;
                u64 m8;
                if ((u32)v8 == 0) {
                    m8 = v7;
                } else {
                    u64 t6 = (u64)((v8 << 7) - (v8 << 3));
                    u64 l4 = v7;
                    u64 l5 = m4;
                    u64 l6 = t6;
                    u64 l7 = v7;
                    for (;;) {
                        Pair2 p2 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)l7, 0), 0)))(l4);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 t7 = l6 - 0x78ull;
                        if (l6 == 0x78ull) {
                            break;
                        }
                        l4 = (u64)(u8*)l7 + 0x78;
                        l5 = y2;
                        l6 = t7;
                        l7 = (u64)(u8*)l7 + 0x78;
                    }
                    m8 = self->mUnk1F8;
                }
                m12 = m8;
            } else {
                m12 = v2;
            }
            u64 r3 = Free(m12);
            self->mUnk1F8 = m2;
            self->mUnk1F4 = (u32)a1;
            m14 = r3;
        }
        u64 v12 = (u64)(s32)self->mUnk08;
        u64 m19;
        if ((u32)v12 != 0) {
            u64 t9 = (u64)((v12 << 7) - (v12 << 3));
            u64 m16;
            u64 l8 = m14;
            u64 l9 = (u64)(u8*)self + 0x10;
            u64 l10 = t9;
            for (;;) {
                u64 r4 = Fn_7100401880((u8*)self + 0x1F0, l9);
                u64 t10 = l10 - 0x78ull;
                if (l10 == 0x78ull) {
                    m16 = r4;
                    break;
                } else {
                    l8 = r4;
                    l9 = (u64)(u8*)l9 + 0x78;
                    l10 = t10;
                    continue;
                }
            }
            m19 = m16;
        } else {
            m19 = m14;
        }
        self->mUnk200 = self->mUnk1F8;
        m22 = m19;
    } else {
        m22 = (u64)self;
    }
    return m22;
}
