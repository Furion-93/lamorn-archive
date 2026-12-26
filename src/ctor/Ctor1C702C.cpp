// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct Obj1C702C {
    u8 mPad00[0x68];
    u64 mUnk68;  // 0x68
};

struct Arg2_1C702C {
    u8 mUnk00;  // 0x00
};

struct Arg3_1C702C {
    u32 mUnk00;  // 0x00
};

u64 Fn_71001C702C(Obj1C702C* self, u64 a1, Arg2_1C702C* a2, Arg3_1C702C* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                  f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001C702C");

// 0x71001C702C
u64 Fn_71001C702C(Obj1C702C* self, u64 a1, Arg2_1C702C* a2, Arg3_1C702C* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                  f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)a2->mUnk00;
    f32 m23;
    u64 m25;
    if (v0 != 2) {
        u32 v1 = a3->mUnk00;
        f32 m12;
        u64 m18;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        f32 l8 = 0.0f;
        u64 l9 = (u64)self;
        u64 l10 = (u64)a2;
        u64 l11 = (u64)v1;
        u64 l12 = (u64)((u64)a2 + 0x2);
        u64 l13 = (u64)a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 t0 = (u32)((((u32)At<u8>((void*)l10, 0x1)) & 0x7F) << 1);
            if (t0 != 0) {
                if (t0 != 2) {
                    m12 = l8;
                    m18 = 0;
                    break;
                }
                u64 v3 = (u64)(s16)At<u16>((void*)l10, 0x2);
                u8* t1 = (u8*)(l10 + v3);
                u64 v4 = (u64)(s16)At<u16>(t1, 0);
                u64 m6;
                f32 m3;
                f32 m4;
                f32 m5;
                if ((s64)v4 < (s64)2) {
                    m6 = (u64)((u64)v4 - 1);
                    m3 = l0;
                    m4 = l1;
                    m5 = l2;
                } else {
                    u32 t2 = (u32)((u32)l11 & 0xFFFFFFFu);
                    u64 t3 = l12 + v3;
                    f32 t4 = (f32)(u32)t2;
                    f32 t5 = t4 * 3.725290298461914e-09f;
                    u64 m2;
                    f32 m0;
                    f32 m1;
                    f32 l18 = 0.0f;
                    u64 l19 = 0;
                    for (;;) {
                        u8* t6 = (u8*)((u64)&((f32*)(t3))[l19]);
                        f32 v5 = At<f32>(t6, 0);
                        f32 t7 = l18 + v5;
                        if (t5 < t7) {
                            m2 = l19;
                            m0 = t7;
                            m1 = v5;
                            break;
                        }
                        if ((u64)(u32)(u64)((u64)v4 - 1) != (u64)((u64)l19 + 0x1)) {
                            l18 = t7;
                            l19 = (u64)((u64)l19 + 0x1);
                            continue;
                        }
                        m2 = (u64)((u64)v4 - 1);
                        m0 = t7;
                        m1 = v5;
                        break;
                    }
                    m6 = m2;
                    m3 = t5;
                    m4 = m0;
                    m5 = m1;
                }
                u64 t8 = (u64)((u64)((u64)t1 + 0x2) + (v4 << 2));
                u8* t9 = (u8*)((u64)&((f32*)(t8))[m6]);
                u32 v6 = At<u32>(t9, 0);
                if (((v6 >> 31) & 1) != 0) {
                    m12 = l8;
                    m18 = 0;
                    break;
                }
                u8* v7 = (u8*)self->mUnk68;
                if ((s32)v6 < (s32)((u32)At<u16>(v7, 0x3C))) {
                    u8* t10 = (u8*)((u64)&((u64*)(At<u64>(v7, 0x48)))[(u64)(u32)v6]);
                    u64 v10 = At<u64>(t10, 0);
                    if (v10 == 0) {
                        m12 = l8;
                        m18 = 0;
                        break;
                    }
                    u64 v12 = (u64)VtableEntry(v10, 0x28);
                    Floats4f r0 = ((Floats4f (*)(u64, u64, u64, f32, f32, f32))v12)(v10, a1, 0, m3, m4, m5);
                    f32 t11 = l8 + r0.f0;
                    u32 v13 = (u32)At<u8>((void*)l10, 0x8);
                    u32 t12 = (u32)(0x3039u + (u32)l11 * 0x41C64E6Du);
                    if (v13 == 2) {
                        m12 = t11;
                        m18 = 0x100000000;
                        break;
                    }
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    f32 nl3 = r0.f3;
                    f32 nl8 = t11;
                    u64 nl9 = 0;
                    u64 nl10 = (u64)((u64)l10 + 0x8);
                    u64 nl11 = (u64)t12;
                    u64 nl12 = (u64)((u64)l12 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
                m12 = l8;
                m18 = 0;
                break;
            }
            u32 v14 = (u32)(s16)At<u16>((void*)l10, 0x2);
            if (((v14 >> 31) & 1) != 0) {
                m12 = l8;
                m18 = 0;
                break;
            }
            u8* v15 = (u8*)self->mUnk68;
            if ((s32)((u32)At<u16>(v15, 0x3C)) <= (s32)v14) {
                m12 = l8;
                m18 = 0;
                break;
            }
            u8* t13 = (u8*)((u64)&((u64*)(At<u64>(v15, 0x48)))[(u64)(u32)v14]);
            u64 v18 = At<u64>(t13, 0);
            if (v18 == 0) {
                m12 = l8;
                m18 = 0;
                break;
            }
            u64 v20 = (u64)VtableEntry(v18, 0x28);
            Floats4f r1 = ((Floats4f (*)(u64, u64, u64))v20)(v18, a1, 0);
            f32 t14 = l8 + r1.f0;
            u32 v21 = (u32)At<u8>((void*)l10, 0x8);
            u32 t15 = (u32)(0x3039u + (u32)l11 * 0x41C64E6Du);
            if (v21 == 2) {
                m12 = t14;
                m18 = 0x100000000;
                break;
            }
            f32 nl0 = r1.f0;
            f32 nl1 = r1.f1;
            f32 nl2 = r1.f2;
            f32 nl3 = r1.f3;
            f32 nl8 = t14;
            u64 nl9 = 0;
            u64 nl10 = (u64)((u64)l10 + 0x8);
            u64 nl11 = (u64)t15;
            u64 nl12 = (u64)((u64)l12 + 0x8);
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l8 = nl8;
            l9 = nl9;
            l10 = nl10;
            l11 = nl11;
            l12 = nl12;
        }
        m23 = m12;
        m25 = m18;
    } else {
        m23 = 0.0f;
        m25 = 0x100000000;
    }
    u64 t17 = (u64)(m25 | (u64)__builtin_bit_cast(u32, m23));
    return t17;
}
