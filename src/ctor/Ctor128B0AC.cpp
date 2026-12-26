// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
u64 Fn_71001707E8(void*, u64) __asm__("Fn_71001707E8");
void Fn_7100EB226C(void*, void*) __asm__("Fn_7100EB226C");
Result Fn_710128AEAC(void*, void*, f32) __asm__("Fn_710128AEAC");
u64 Fn_710128B288(void*, void*) __asm__("Fn_710128B288");
Floats3f Fn_710128B328(void*, void*) __asm__("Fn_710128B328");
f32 AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Init171B40(void*, void*, void*, void*) __asm__("_Z10Init171B40P9Obj171B40PhS1_S1_");
Floats3f TriNormal58CE38(void*) __asm__("_Z15TriNormal58CE38PK9Tri58CE38");

struct Obj128B0AC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg2_128B0AC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg3_128B0AC {
    u8 mPad00[0x27C];
    u32 mUnk27C;  // 0x27C
    u8 mPad280[0x38];
    u8 mUnk2B8;  // 0x2B8
};

struct Arg4_128B0AC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Arg5_128B0AC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_710128B0AC(f32 f0, Obj128B0AC* self, u64 a1, Arg2_128B0AC* a2, Arg3_128B0AC* a3, Arg4_128B0AC* a4,
                  Arg5_128B0AC* a5, u64 a6) __asm__("Fn_710128B0AC");

// 0x710128B0AC
u32 Fn_710128B0AC(f32 f0, Obj128B0AC* self, u64 a1, Arg2_128B0AC* a2, Arg3_128B0AC* a3, Arg4_128B0AC* a4,
                  Arg5_128B0AC* a5, u64 a6) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 loc24[0x10];
    alignas(4) u8 loc34[0x8C];
    At<u64>(loc0, 0) = a6;
    Fn_7100EB226C(a3, a2);
    u64 r1 = Fn_71001707E8(a3, a1);
    u64 m88;
    if ((((u32)r1 >> 0) & 1) == 0) {
        m88 = 0;
    } else {
        f32 v0 = G_71013BE4D4;
        u64 m77;
        f32 l0 = f0 * f0;
        u64 l1 = 0;
        for (;;) {
            u32 v1 = (u32)a3->mUnk2B8;
            f32 m64;
            u64 m65;
            if (v1 == 0) {
                m64 = l0;
                m65 = l1;
            } else {
                Floats3f r2 = Init171B40(a2, (u8*)a3 + 0x280, (u8*)a3 + 0x28C, (u8*)a3 + 0x298);
                At<f32>(loc34, 0) = r2.f0;
                At<f32>(loc34, 0x4) = r2.f1;
                At<f32>(loc34, 0x8) = r2.f2;
                new (loc24) Result(Fn_710128AEAC(self, loc34, f0));
                u32 v2 = At<u8>(loc24, 0xC);
                f32 m58;
                u64 m59;
                if (v2 == 0) {
                    m58 = l0;
                    m59 = l1;
                } else {
                    Floats3f r4 = Init171B40(loc24, (u8*)a3 + 0x280, (u8*)a3 + 0x28C, (u8*)a3 + 0x298);
                    At<f32>(loc34, 0) = r4.f0;
                    At<f32>(loc34, 0x4) = r4.f1;
                    At<f32>(loc34, 0x8) = r4.f2;
                    u64 r5 = Fn_710128B288(self, loc34);
                    f32 m48;
                    u64 m53;
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        m48 = l0;
                        m53 = l1;
                    } else {
                        u32 v4 = At<u8>((u8*)self->mUnk30, 0xB0);
                        f32 m36;
                        u64 m41;
                        if (v4 == 0) {
                            f32 v5 = At<f32>(loc34, 0);
                            f32 v7 = a2->mUnk00;
                            f32 t1 = At<f32>(loc34, 0x4) - a2->mUnk04;
                            f32 v9 = a2->mUnk08;
                            f32 t2 = v5 - v7;
                            f32 t3 = t1 * t1;
                            f32 t4 = At<f32>(loc34, 0x8) - v9;
                            f32 t6 = __builtin_elementwise_fma(t4, t4, __builtin_elementwise_fma(t2, t2, t3));
                            f32 m2;
                            u64 m7;
                            if (!(t6 < l0)) {
                                m2 = l0;
                                m7 = l1;
                            } else {
                                a4->mUnk00 = At<u64>(loc34, 0);
                                a4->mUnk08 = At<u32>(loc34, 0x8);
                                Floats3f r6 = TriNormal58CE38((u8*)a3 + 0x280);
                                a5->mUnk00 = r6.f0;
                                a5->mUnk04 = r6.f1;
                                u8* v13 = At<u8*>(loc0, 0);
                                a5->mUnk08 = r6.f2;
                                At<u32>(v13, 0) = a3->mUnk27C;
                                m2 = t6;
                                m7 = 1;
                            }
                            m36 = m2;
                            m41 = m7;
                        } else {
                            Floats3f r7 = Fn_710128B328(self, a2);
                            At<f32>(loc18, 0) = r7.f0;
                            At<f32>(loc18, 0x4) = r7.f1;
                            At<f32>(loc18, 0x8) = r7.f2;
                            Floats3f r8 = TriNormal58CE38((u8*)a3 + 0x280);
                            At<f32>(locC, 0) = r8.f0;
                            At<f32>(locC, 0x4) = r8.f1;
                            At<f32>(locC, 0x8) = r8.f2;
                            f32 r9 = AngleBetween(loc18, locC);
                            u8* v15 = (u8*)self->mUnk30;
                            f32 v16 = At<f32>(v15, 0xAC);
                            f32 m24;
                            u64 m29;
                            if ((r9 * v0) > v16) {
                                m24 = l0;
                                m29 = l1;
                            } else {
                                f32 v17 = At<f32>(loc34, 0);
                                f32 v19 = a2->mUnk00;
                                f32 t8 = At<f32>(loc34, 0x4) - a2->mUnk04;
                                f32 v21 = a2->mUnk08;
                                f32 t9 = v17 - v19;
                                f32 t11 = At<f32>(loc34, 0x8) - v21;
                                f32 t12 = __builtin_elementwise_fma(t9, t9, t8 * t8);
                                f32 t13 = __builtin_elementwise_fma(t11, t11, t12);
                                f32 m13;
                                u64 m18;
                                if (!(t13 < l0)) {
                                    m13 = l0;
                                    m18 = l1;
                                } else {
                                    a4->mUnk00 = At<u64>(loc34, 0);
                                    a4->mUnk08 = At<u32>(loc34, 0x8);
                                    Floats3f r10 = TriNormal58CE38((u8*)a3 + 0x280);
                                    a5->mUnk00 = r10.f0;
                                    a5->mUnk04 = r10.f1;
                                    u8* v25 = At<u8*>(loc0, 0);
                                    a5->mUnk08 = r10.f2;
                                    At<u32>(v25, 0) = a3->mUnk27C;
                                    m13 = t13;
                                    m18 = 1;
                                }
                                m24 = m13;
                                m29 = m18;
                            }
                            m36 = m24;
                            m41 = m29;
                        }
                        m48 = m36;
                        m53 = m41;
                    }
                    m58 = m48;
                    m59 = m53;
                }
                m64 = m58;
                m65 = m59;
            }
            u64 r11 = Fn_71001707E8(a3, a1);
            if ((((u32)r11 >> 0) & 1) != 0) {
                l0 = m64;
                l1 = m65;
                continue;
            }
            m77 = m65;
            break;
        }
        m88 = m77;
    }
    return (u32)m88 & 1;
}
