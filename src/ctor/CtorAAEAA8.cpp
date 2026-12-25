// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_7100AAEBC0(void*, u64, u64, void*) __asm__("Fn_7100AAEBC0");
void Fn_7100AAED68(void*, u64, u64) __asm__("Fn_7100AAED68");
void Fn_memmove(u64, void*, u64) __asm__("memmove");

struct ObjAAEAA8 {
    u8 mPad0[0xAA0];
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

u32 Fn_7100AAEAA8(ObjAAEAA8* self, u64 a1, u8* a2) __asm__("Fn_7100AAEAA8");

// 0x7100AAEAA8
u32 Fn_7100AAEAA8(ObjAAEAA8* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnkAE8;
    u32 m33;
    if (v0 == 0) {
        m33 = 0x0;
    } else {
        u32 v1 = (u32)self->mUnk1046;
        u32 m30;
        if ((u32)(v1 & 0x208u) != 0) {
            m30 = 0x0;
        } else {
            u32 v2 = At<u32>(a2, 0x68);
            u32 m27;
            if (v2 == 0x2u) {
                u32 v3 = At<u32>(a2, 0x68);
                u32 t0 = (u32)(v3 - 0x1u);
                if (!(t0 > 0x1u)) {
                    u64 v4 = (u64)(s32)self->mUnkB18;
                    if (!((s32)(u32)v4 > (s32)0x9u)) {
                        u32 v5 = self->mUnk10CC;
                        u64 t1 = (u64)((u64)(u64)((u8*)self + 0xB18) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x74u);
                        u64 t2 = (u64)(t1 + 0x4ull);
                        Fn_memmove(t2, a2, 0x70);
                        At<u32>((void*)t1, 0x74) = v5;
                        u32 v6 = self->mUnkB18;
                        u32 t3 = (u32)(v6 + 0x1u);
                        self->mUnkB18 = t3;
                    }
                }
                m27 = 0x4;
            } else {
                u64 v7 = self->mUnkAA0;
                u64 v8 = (u64)(s32)At<u32>(a2, 0x64);
                u64 t4 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu);
                u32 r1 = Fn_7100AAEBC0(self, a1, t4, a2);
                u32 m23;
                if (r1 != 0x1u) {
                    u32 t5 = (u32)(r1 - 0x2u);
                    u32 m16;
                    if (t5 >= 0x3u) {
                        m16 = 0x5;
                    } else {
                        u32 v9 = At<u32>(a2, 0x68);
                        u32 t6 = (u32)(v9 - 0x1u);
                        if (!(t6 > 0x1u)) {
                            u64 v10 = (u64)(s32)self->mUnkB18;
                            if (!((s32)(u32)v10 > (s32)0x9u)) {
                                u32 v11 = self->mUnk10CC;
                                u64 t7 = (u64)((u64)(u64)((u8*)self + 0xB18) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x74u);
                                u64 t8 = (u64)(t7 + 0x4ull);
                                Fn_memmove(t8, a2, 0x70);
                                At<u32>((void*)t7, 0x74) = v11;
                                u32 v12 = self->mUnkB18;
                                u32 t9 = (u32)(v12 + 0x1u);
                                self->mUnkB18 = t9;
                            }
                        }
                        m16 = r1;
                    }
                    m23 = m16;
                } else {
                    u32 v13 = (u32)At<u8>(a2, 0x6C);
                    if (v13 != 0) {
                        u32 v14 = At<u32>(a2, 0x64);
                        Fn_7100AAED68(self, a1, (u64)v14);
                    }
                    m23 = 0x1;
                }
                m27 = m23;
            }
            m30 = m27;
        }
        m33 = m30;
    }
    return m33;
}
