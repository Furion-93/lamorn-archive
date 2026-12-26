// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_7100627FD4(u64, u32) __asm__("Fn_7100627FD4");
u64 Fn_7100627FF0(u64, u32, u32) __asm__("Fn_7100627FF0");
u64 Fn_7100628148(u64, u64, u32, u32, u32, u64) __asm__("Fn_7100628148");
u64 Fn_71006294CC(u64, u64, u64, u32, u32, u64) __asm__("Fn_71006294CC");
u64 Fn_7100629D88(u64, u64, void*, void*, u32, u64) __asm__("Fn_7100629D88");
bool Slots62801C_Has(u64, u32) __asm__("_ZNK11Slots62801C3HasEa");

struct Obj627ECC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x90];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x18];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x1F4];
    u8 mUnk2CC;  // 0x2CC
};

u32 Fn_7100627ECC(Obj627ECC* self, u64 a1, u64 a2) __asm__("Fn_7100627ECC");

// 0x7100627ECC
u32 Fn_7100627ECC(Obj627ECC* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk2CC;
    u64 m16;
    if (((v0 >> 0) & 1) == 0) {
        m16 = (u64)v0;
    } else {
        u64 v1 = self->mUnk08;
        bool r0 = Slots62801C_Has(v1, (u32)a1);
        u64 m15;
        if (!r0) {
            m15 = 1;
        } else {
            u64 r1 = Fn_7100627FD4(v1, (u64)(u32)a1);
            u32 t0 = (u32)r1 & 0xFFu;
            u64 m13;
            u64 l0 = 0;
            u64 l1 = 1;
            for (;;) {
                u32 t1 = (u32)(t0 >> ((u32)l0 & 31));
                u64 m10;
                if (((t1 >> 0) & 1) != 0) {
                    u64 r2 = Fn_7100627FF0(v1, (u64)(u32)a1, (u64)(u32)l0);
                    u32 t2 = (u32)l0 & 0xFFu;
                    u64 m8;
                    if (t2 == 3) {
                        u64 v2 = self->mUnkD0;
                        u64 m2;
                        if (v2 == 0) {
                            m2 = l1;
                        } else {
                            u64 v3 = self->mUnkA0;
                            u32 t3 = (u32)a2 & 1;
                            u64 r3 = Fn_7100629D88(v3, r2, (u8*)self + 0xE0, (u8*)self + 0xD0, (u64)t3, r2);
                            m2 = (u64)(((u32)l1 & (u32)r3) & 1);
                        }
                        m8 = m2;
                    } else {
                        u64 m4;
                        if (t2 == 1) {
                            u64 r4 = Fn_71006294CC(self->mUnkA0, self->mUnkB0, r2, 0, 0, r2);
                            m4 = r4;
                        } else {
                            u64 r5 = Fn_7100628148(self->mUnkA0, r2, (u64)((u32)a2 & 1), 0, 0, r2);
                            m4 = r5;
                        }
                        m8 = (u64)(((u32)l1 & (u32)m4) & 1);
                    }
                    m10 = m8;
                } else {
                    m10 = l1;
                }
                u32 t9 = (u32)l0 + 1;
                if (t9 != 7) {
                    l0 = (u64)t9;
                    l1 = m10;
                    continue;
                }
                m13 = m10;
                break;
            }
            m15 = m13;
        }
        m16 = m15;
    }
    return (u32)m16 & 1;
}
