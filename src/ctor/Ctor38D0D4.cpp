// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats3f GetPosition(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
Floats4f Nearest(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A0F24");
u64 Fn_710038D27C(void*) __asm__("Fn_710038D27C");
u64 Fn_7100860700(u64) __asm__("Fn_7100860700");
u64 ParamEntity9AA2A0(u64, u64) __asm__("_Z17ParamEntity9AA2A0PK8ParamSetP11EntityWorld");

struct Obj38D0D4 {
    u8 mPad00[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
    u8 mPad6F0268[0x8];
    u64 mUnk6F0270;  // 0x6F0270
};

struct Arg1_38D0D4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u64 Fn_710038D0D4(Obj38D0D4* self, Arg1_38D0D4* a1, f32 f0) __asm__("Fn_710038D0D4");

// 0x710038D0D4
u64 Fn_710038D0D4(Obj38D0D4* self, Arg1_38D0D4* a1, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u8* t0 = (u8*)((u64)(At<u8*>((u8*)self->mUnk6F0270, 0x20)) + 0x6F0178ull);
    u8* v2 = At<u8*>(t0, 0);
    u64 v3 = At<u64>(v2, 0x2D8);
    u64 v4 = (u64)(s32)At<u32>(v2, 0x2D0);
    At<u64>(frame, 0x10) = v3 + (v4 << 4);
    u64 m27;
    if ((u32)v4 == 0) {
        m27 = 0;
    } else {
        u64 m24;
        u64 l0 = v3;
        u64 l1 = v4 << 4;
        for (;;) {  // warm
            u8* v5 = At<u8*>(l0, 0);  // warm
            if (v5 == 0) {  // warm
                u64 t3 = l1 - 0x10ull;  // warm
                if (l1 != 0x10ull) {  // warm
                    u64 nl0 = (u64)l0 + 0x10;  // warm
                    u64 nl1 = t3;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    continue;  // warm
                } else {
                    m24 = 0;  // warm
                    break;  // warm
                }
            } else {
                u64 v6 = At<u64>(v5, 0x10);  // warm
                if (v6 != 0) {  // warm
                    At<void*>(frame, 0x48) = self;  // warm
                    At<u64>(frame, 0x8) = l0;  // warm
                    At<u8>(frame, 0x38) = 1;  // warm
                    At<u64>(frame, 0x18) = v6;  // warm
                    At<void*>(frame, 0x20) = v5 + 0x10;  // warm
                    At<u64>(frame, 0x28) = 0;  // warm
                    At<void*>(frame, 0x30) = v5 + 0x10;  // warm
                    u64 m18;  // warm
                    f32 l2 = f0;  // warm
                    f32 l3 = 3.4028234663852886e+38f;  // warm
                    u64 l4 = 0;  // warm
                    u64 l5 = 0;  // warm
                    for (;;) {  // warm
                        u8* r0 = (u8*)Fn_710038D27C(frame + 0x8);  // warm
                        u64 r1 = ParamEntity9AA2A0(At<u64>(r0, 0x20), At<u64>(frame, 0x48));  // warm
                        u64 m16;  // warm
                        f32 m11;  // warm
                        u64 m15;  // warm
                        if (r1 != 0) {  // warm
                            u64 r2 = ((u64 (*)(u64))VtableEntry(r1, 0x10))(r1);  // warm
                            u64 m9;  // warm
                            f32 m4;  // warm
                            u64 m8;  // warm
                            if ((u32)r2 != 0xF0240D23u) {  // warm
                                m9 = l4;  // warm
                                m4 = l3;  // warm
                                m8 = l5;  // warm
                            } else {
                                u8* v11 = At<u8*>(r1, 0x20);  // warm
                                u32 v14 = At<u32>(At<u8*>(v11, 0x90), 0xC);  // warm
                                u64 r3 = Fn_7100860700(self->mUnk6F0260);  // warm
                                u32 t4 = (u32)((v14 == (u32)r3) ? 1 : 0);  // warm
                                u32 t5 = (u32)((v14 != (u32)r3) ? 1 : 0);  // warm
                                Floats4f r4 = Nearest((u8*)r1 + 0xC0, a1, 0x3F800000BF800000, 0x3F800000, 0.0f, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm
                                Floats3f r5 = GetPosition((u8*)r1 + 0xC0, r4.f0, r4.f1, r4.f2, r4.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm
                                f32 v15 = a1->mUnk00;  // warm
                                u32 t6 = t5 | (u32)l5;  // warm
                                f32 t7 = r5.f1 - a1->mUnk04;  // warm
                                f32 t8 = r5.f0 - v15;  // warm
                                f32 v17 = a1->mUnk08;  // warm
                                [[gnu::nodebug]] f32 t9 = t7 * t7;  // warm
                                f32 t10 = r5.f2 - v17;  // warm
                                f32 t11 = __builtin_elementwise_fma(t8, t8, t9);  // warm
                                f32 t12 = __builtin_elementwise_fma(t10, t10, t11);  // warm
                                u32 t13 = (u32)((!(t12 < l3)) ? 1 : 0);  // warm
                                f32 t14 = ((u32)(t13 & t6) != 0) ? l3 : t12;  // warm
                                u32 t15 = (u32)(((u32)(t13 & t6) != 0) ? (u32)l5 : t4);  // warm
                                u64 t16 = (u64)(((u32)(t13 & t6) != 0) ? l4 : r1);  // warm
                                m9 = t16;  // warm
                                m4 = t14;  // warm
                                m8 = (u64)t15;  // warm
                            }
                            m16 = m9;  // warm
                            m11 = m4;  // warm
                            m15 = m8;  // warm
                        } else {
                            m16 = l4;  // warm
                            m11 = l3;  // warm
                            m15 = l5;  // warm
                        }
                        if (At<u8>(frame, 0x38) == 0) {  // warm
                            m18 = m16;  // warm
                            break;  // warm
                        } else {
                            l3 = m11;  // warm
                            l4 = m16;  // warm
                            l5 = m15;  // warm
                            continue;  // warm
                        }
                    }
                    m24 = m18;  // warm
                    break;  // warm
                } else {
                    u64 t17 = l1 - 0x10ull;  // warm
                    if (l1 == 0x10ull) {  // warm
                        m24 = 0;  // warm
                        break;  // warm
                    }
                    u64 nl0 = (u64)l0 + 0x10;  // cold
                    u64 nl1 = t17;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                }
            }
        }
        m27 = m24;
    }
    return m27;
}
