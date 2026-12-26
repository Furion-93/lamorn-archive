// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Advance(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_7100B5E1AC(void*, void*) __asm__("Fn_7100B5E1AC");

struct ObjB5E034 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x464];
    u32 mUnk480;  // 0x480
    u8 mPad484[0x4A4];
    u32 mUnk928;  // 0x928
    u8 mPad92C[0xAC];
    u8 mUnk9D8;  // 0x9D8
    u8 mPad9D9[0x7];
    u64 mUnk9E0;  // 0x9E0
    u64 mUnk9E8;  // 0x9E8
    u64 mUnk9F0;  // 0x9F0
    u64 mUnk9F8;  // 0x9F8
    u8 mPadA00[0x5B0];
    u32 mUnkFB0;  // 0xFB0
    u8 mPadFB4[0x4C];
    u32 mUnk1000;  // 0x1000
};

u32 InitB5E034(ObjB5E034* self, u8* a1);

// 0x7100B5E034
u32 InitB5E034(ObjB5E034* self, u8* a1) {
    alignas(16) u8 loc20[0x90];
    alignas(8) u8 loc8[0x18];
    u64 t0 = (u64)((u64)self + 0x1004ull);
    if (((u32)At<u8>((void*)t0, 0)) != 0) {
        Fn_7100B5E1AC(self, a1);
        At<u8>((void*)t0, 0) = 0;
    }
    u32 v1 = self->mUnk18;
    self->mUnk480 = v1;
    if (((u32)self->mUnk9D8) != 0) {
        self->mUnk928 = v1;
    }
    u64 v3 = self->mUnk9E0;
    u64 v4 = self->mUnk9E8;
    u64 v5 = self->mUnk9F0;
    u64 m16;
    if (v3 != 0) {
        u64 t2 = (u64)(v3 + (u64)((s64)v5 >> 1));
        u64 m2;
        if ((v5 & 1) == 0) {
            m2 = v4;
        } else {
            u64 t3 = (u64)((u8*)At<u64>((void*)t2, 0)) + v4;
            m2 = At<u64>((void*)t3, 0);
        }
        u64 r1 = ((u64 (*)(u64))m2)(t2);
        m16 = r1;
    } else {
        u64 t4 = v5 & 1;
        u32 t6 = (u32)(((v5 != 0) ? (t4 | v4) == 0 : 1) ? 1 : 0);
        u64 m14;
        if (v4 != 0) {
            u64 t7 = (u64)(v3 + (u64)((s64)v5 >> 1));
            u64 m4;
            if (t4 == 0) {
                m4 = v4;
            } else {
                u64 t8 = (u64)((u8*)At<u64>((void*)t7, 0)) + v4;
                m4 = At<u64>((void*)t8, 0);
            }
            u64 r2 = ((u64 (*)(u64))m4)(t7);
            m14 = r2;
        } else {
            u64 m12;
            if (t6 == 0) {
                u64 t9 = (u64)(v3 + (u64)((s64)v5 >> 1));
                u64 m6;
                if (t4 == 0) {
                    m6 = v4;
                } else {
                    u64 t10 = (u64)((u8*)At<u64>((void*)t9, 0)) + v4;
                    m6 = At<u64>((void*)t10, 0);
                }
                u64 r3 = ((u64 (*)(u64))m6)(t9);
                m12 = r3;
            } else {
                u64 v12 = self->mUnk9F8;
                u64 m10;
                if (v12 != 0) {
                    u64 t11 = (u64)(v3 + (u64)((s64)v5 >> 1));
                    u64 m8;
                    if (t4 == 0) {
                        m8 = v4;
                    } else {
                        u64 t12 = (u64)((u8*)At<u64>((void*)t11, 0)) + v4;
                        m8 = At<u64>((void*)t12, 0);
                    }
                    u64 r4 = ((u64 (*)(u64))m8)(t11);
                    m10 = r4;
                } else {
                    m10 = (u64)(u8*)self + 0xA00;
                }
                m12 = m10;
            }
            m14 = m12;
        }
        m16 = m14;
    }
    At<u32>((void*)m16, 0) = 0;
    At<u32>((void*)m16, 0x8) = 0;
    At<u32>((void*)m16, 0x90) = 0;
    At<u32>((void*)m16, 0xA8) = 0;
    At<u32>((void*)m16, 0xB0) = 0;
    At<u32>((void*)m16, 0x1B8) = 0;
    u64 v15 = self->mUnk10;
    self->mUnk1000 = 0xFFFFFFFF;
    At<u64>(loc20, 0x78) = 0;
    At<u64>(loc20, 0x88) = 0;
    At<u8>(loc20, 0x18) = 0;
    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
    At<void*>(loc20, 0x60) = self;
    At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
    At<void*>(loc20, 0x58) = (u8*)v15 + 0x40;
    At<u32>(loc20, 0x70) = 0xE703B6D3;
    At<u32>(loc20, 0x80) = 0xF0240D23;
    u64 v16 = At<u64>((void*)v15, 0x58);
    u64 v17 = (u64)(s32)At<u32>((void*)v15, 0x50);
    u64 t13 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x30u);
    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
    At<void*>(loc8, 0x10) = (loc20 + 0x50);
    At<u64>(loc20, 0x28) = 0;
    At<u64>(loc20, 0x30) = 0;
    At<u64>(loc20, 0x38) = 0;
    At<u64>(loc20, 0x40) = 0;
    At<u64>(loc8, 0) = v16;
    At<u64>(loc8, 0x8) = t13;
    u64 m22;
    u64 m20;
    u32 m21;
    if ((u32)v17 == 0) {
        m22 = v16;
        m20 = t13;
        m21 = 0xFFFFFFFF;
    } else {
        Advance((loc20 + 0x50), (loc8 + 0), t13, (loc20 + 0));
        u64 v18 = At<u64>(loc8, 0);
        u64 v19 = At<u64>(loc8, 0x8);
        u32 v20 = At<u32>(loc20, 0x48);
        m22 = v18;
        m20 = v19;
        m21 = v20;
    }
    u32 t14 = (u32)((m22 != m20) ? m21 : ~0);
    self->mUnkFB0 = t14;
    return 0;
}
