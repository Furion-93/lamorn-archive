// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_7100AAEBC0(void*, u64, u64, void*) __asm__("Fn_7100AAEBC0");
void Fn_7100AAED68(void*, u64, u64) __asm__("Fn_7100AAED68");
void RawMemmove(u64, void*, u64) __asm__("memmove");

struct ObjAAEAA8 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x40];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x2C];
    u32 mUnkB18;  // 0xB18
    u8 mPadB1C[0x52A];
    u16 mUnk1046;  // 0x1046
    u8 mPad1048[0x84];
    u32 mUnk10CC;  // 0x10CC
};

struct Arg2_AAEAA8 {
    u8 mPad00[0x64];
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
};

u32 Fn_7100AAEAA8(ObjAAEAA8* self, u64 a1, Arg2_AAEAA8* a2) __asm__("Fn_7100AAEAA8");

// 0x7100AAEAA8
u32 Fn_7100AAEAA8(ObjAAEAA8* self, u64 a1, Arg2_AAEAA8* a2) {
    u32 v0 = self->mUnkAE8;
    u32 m33;
    if (v0 == 0) {
        m33 = 0;
    } else {
        u32 v1 = self->mUnk1046;
        u32 m30;
        if ((u32)(v1 & 0x208u) != 0) {
            m30 = 0;
        } else {
            u32 v2 = a2->mUnk68;
            u32 m27;
            if (v2 == 2) {
                u32 v3 = a2->mUnk68;
                if (!((v3 - 1) > 1)) {
                    u64 v4 = (u64)(s32)self->mUnkB18;
                    if (!((s32)(u32)v4 > (s32)9)) {
                        u32 v5 = self->mUnk10CC;
                        u64 t1 = (u64)((u64)((u8*)self + 0xB18) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x74u);
                        RawMemmove(t1 + 4, a2, 0x70);
                        At<u32>(t1, 0x74) = v5;
                        u32 v6 = self->mUnkB18;
                        self->mUnkB18 = v6 + 1;
                    }
                }
                m27 = 4;
            } else {
                u64 v7 = self->mUnkAA0;
                u64 v8 = (u64)(s32)a2->mUnk64;
                u64 t4 = v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu;
                u32 r1 = Fn_7100AAEBC0(self, a1, t4, a2);
                u32 m23;
                if (r1 != 1) {
                    u32 m16;
                    if ((r1 - 2) >= 3) {
                        m16 = 5;
                    } else {
                        u32 v9 = a2->mUnk68;
                        if (!((v9 - 1) > 1)) {
                            u64 v10 = (u64)(s32)self->mUnkB18;
                            if (!((s32)(u32)v10 > (s32)9)) {
                                u32 v11 = self->mUnk10CC;
                                u64 t7 = (u64)((u64)((u8*)self + 0xB18) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x74u);
                                RawMemmove(t7 + 4, a2, 0x70);
                                At<u32>(t7, 0x74) = v11;
                                u32 v12 = self->mUnkB18;
                                self->mUnkB18 = v12 + 1;
                            }
                        }
                        m16 = r1;
                    }
                    m23 = m16;
                } else {
                    if (a2->mUnk6C != 0) {
                        Fn_7100AAED68(self, a1, (u64)a2->mUnk64);
                    }
                    m23 = 1;
                }
                m27 = m23;
            }
            m30 = m27;
        }
        m33 = m30;
    }
    return m33;
}
