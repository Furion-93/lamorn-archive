// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71001A1EB8(u64, void*, void*, f32) __asm__("Fn_71001A1EB8");
u64 Fn_71001A201C(void*, void*) __asm__("Fn_71001A201C");
void Fn_71001A4100(void*, u64) __asm__("Fn_71001A4100");
void Fn_71001A4190(void*) __asm__("Fn_71001A4190");

struct Obj1A1EB8 {
    u32 mUnk00;  // 0x00
};

u64 Init1A1EB8(Obj1A1EB8* self, u8* a1, u8* a2, f32 f0);

// 0x71001A1EB8
u64 Init1A1EB8(Obj1A1EB8* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnk00;
    u64 m23;
    if (v0 == 0) {
        if (At<u8>(a1, 0x4) != 0) {
            u8* v2 = (u8*)((u64)(s32)At<u32>(a1, 0x210));
            u64 v3 = (u64)(s32)At<u32>(a1, 0x214);
            if ((u64)(v2 + 0x1) > v3) {
                u32 t0 = (u32)v3 << 1;
                u64 t2 = (u64)(s32)((t0 > 1) ? t0 : 0 + 1);
                u64 l0 = t2;
                for (;;) {
                    u64 t3 = l0 << 1;
                    if (l0 < (u64)(v2 + 0x1)) {
                        l0 = t3;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_71001A4100((u8*)a1 + 0x210, l0);
            }
            At<u64>(a1, 0x220) = At<u64>(a1, 0x218);
        } else {
            if (At<u32>(a1, 0) == 0x40u) {
                Fn_71001A4190(a1);
            }
        }
        At<void*>(loc8, 0) = (u8*)self + 0x48;
        u64 r2 = Fn_71001A201C(a1, loc8);
        m23 = r2;
    } else {
        u64 m21;
        if ((s32)v0 < (s32)1) {
            m21 = (u64)self;
        } else {
            u64 m19;
            f32 l1 = f0;
            u64 l2 = (u64)self;
            u64 l3 = 0;
            u64 l4 = (u64)v0;
            for (;;) {
                u8* t4 = (u8*)((u64)((u64)self + (l3 << 3)));
                f32 v6 = At<f32>(a2, 0);
                u64 v7 = At<u64>(t4, 0x28);
                f32 t5 = At<f32>(v7, 0x4) - f0;
                u64 m18;
                u64 m17;
                if (!(v6 >= t5)) {
                    m18 = l4;
                    m17 = v7;
                } else {
                    f32 t6 = At<f32>(v7, 0x10) + f0;
                    u64 m16;
                    u64 m15;
                    if (!(v6 <= t6)) {
                        m16 = l4;
                        m15 = v7;
                    } else {
                        f32 t7 = At<f32>(v7, 0x8) - f0;
                        f32 v11 = At<f32>(a2, 0x4);
                        u64 m14;
                        u64 m13;
                        if (!(v11 >= t7)) {
                            m14 = l4;
                            m13 = v7;
                        } else {
                            f32 t8 = At<f32>(v7, 0x14) + f0;
                            u64 m12;
                            u64 m11;
                            if (!(v11 <= t8)) {
                                m12 = l4;
                                m11 = v7;
                            } else {
                                f32 t9 = At<f32>(v7, 0xC) - f0;
                                f32 v14 = At<f32>(a2, 0x8);
                                u64 m10;
                                u64 m9;
                                if (!(v14 >= t9)) {
                                    m10 = l4;
                                    m9 = v7;
                                } else {
                                    f32 t10 = At<f32>(v7, 0x18) + f0;
                                    u64 m8;
                                    u64 m7;
                                    if (!(v14 <= t10)) {
                                        m8 = l4;
                                        m7 = v7;
                                    } else {
                                        u64 r3 = Fn_71001A1EB8(v7, a1, a2, f0);
                                        m8 = (u64)self->mUnk00;
                                        m7 = r3;
                                    }
                                    m10 = m8;
                                    m9 = m7;
                                }
                                m12 = m10;
                                m11 = m9;
                            }
                            m14 = m12;
                            m13 = m11;
                        }
                        m16 = m14;
                        m15 = m13;
                    }
                    m18 = m16;
                    m17 = m15;
                }
                if ((s64)(u64)((u8*)l3 + 0x1) < (s64)(u64)(s32)(u32)m18) {
                    l2 = m17;
                    l3 = (u64)l3 + 0x1;
                    l4 = m18;
                    continue;
                } else {
                    m19 = m17;
                    break;
                }
            }
            m21 = m19;
        }
        m23 = m21;
    }
    return m23;
}
