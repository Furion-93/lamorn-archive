// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF390[] __asm__("g_71013CF390");
u64 Fn_7100042D48(u64, u64, void*) __asm__("Fn_7100042D48");
u64 Fn_7100042F8C(u64, u64) __asm__("Fn_7100042F8C");

struct Obj248F0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_71000248F0(Obj248F0* self, u8* a1, f32 f0) __asm__("Fn_71000248F0");

// 0x71000248F0
void Fn_71000248F0(Obj248F0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u64 m111;
    if ((u8*)v0 == (u8*)v1) {
        m111 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>(a1, 0x6F02E0);
        f32 v3 = At<f32>((void*)v2, 0x0);
        f32 t0 = v3 * f0;
        u64 m92;
        f32 l0 = t0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(u8*)a1 + 0x6F0280;
        u64 l3 = 0x1C80;
        u64 l4 = v1;
        u64 l5 = v0;
        for (;;) {
            u64 v4 = At<u64>((void*)l2, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x40);
            u64 m87;
            u64 m86;
            f32 m73;
            u64 m77;
            u64 m79;
            u64 m82;
            if (v5 == 0) {
                m87 = l5;
                m86 = l4;
                m73 = l0;
                m77 = l1;
                m79 = l2;
                m82 = l3;
            } else {
                u64 v6 = At<u64>((void*)l5, 0x10);
                u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x1C60);
                u64 m72;
                u64 m71;
                f32 m58;
                u64 m62;
                u64 m64;
                u64 m67;
                if ((u32)v7 == 0) {
                    m72 = l5;
                    m71 = l4;
                    m58 = l0;
                    m62 = l1;
                    m64 = l2;
                    m67 = l3;
                } else {
                    u64 t1 = (u64)(v6 + l3);
                    u64 t2 = (u64)(v7 << 5);
                    u64 m57;
                    u64 m56;
                    f32 m44;
                    u64 m48;
                    u64 m50;
                    u64 m53;
                    f32 l6 = l0;
                    u64 l7 = l1;
                    u64 l8 = l2;
                    u64 l9 = t1;
                    u64 l10 = l3;
                    u64 l11 = t2;
                    u64 l12 = v5;
                    u64 l13 = l4;
                    u64 l14 = l5;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l9, -0x1C);
                        u64 m37;
                        u64 m40;
                        f32 m30;
                        u64 m34;
                        u64 m36;
                        u64 m39;
                        u64 m42;
                        u64 m43;
                        if ((u32)(v8 + 0x1u) != 0) {
                            f32 v9 = At<f32>((void*)l9, -0x8);
                            f32 v10 = At<f32>((void*)l9, -0x4);
                            At<f32>(frame, 0xC) = l6;
                            At<u64>(frame, 0x20) = l8;
                            At<u64>(frame, 0x28) = l11;
                            f32 t3 = l6 + v9;
                            f32 v11 = At<f32>((void*)l9, 0x0);
                            At<u64>(frame, 0x0) = l9;
                            At<u64>(frame, 0x10) = l13;
                            At<u64>(frame, 0x18) = l14;
                            f32 t4 = v10 + v11;
                            At<f32>((void*)l9, -0x8) = t3;
                            u64 m24;
                            u64 m26;
                            f32 m17;
                            u64 m21;
                            u64 m23;
                            u64 m28;
                            u64 m29;
                            if (!(t3 > t4)) {
                                f32 v12 = At<f32>(frame, 0xC);
                                u64 v13 = At<u64>(frame, 0x10);
                                u64 v14 = At<u64>(frame, 0x18);
                                u64 v15 = At<u64>(frame, 0x20);
                                u64 v16 = At<u64>(frame, 0x28);
                                u64 v17 = At<u64>(frame, 0x0);
                                u64 m11;
                                u64 m13;
                                f32 m4;
                                u64 m8;
                                u64 m10;
                                u64 m15;
                                u64 m16;
                                if (!(t3 > v10)) {
                                    m11 = v17;
                                    m13 = v16;
                                    m4 = v12;
                                    m8 = l7;
                                    m10 = v15;
                                    m15 = v13;
                                    m16 = v14;
                                } else {
                                    f32 m0;
                                    if (!(v11 > 0.0f)) {
                                        m0 = 0.0f;
                                    } else {
                                        f32 t5 = t3 - v10;
                                        f32 t6 = t5 / v11;
                                        f32 t7 = 1.0f - t6;
                                        f32 t8 = 0.0f - t7;
                                        f32 t9 = (t8 >= 0.0f) ? 0.0f : t7;
                                        f32 t10 = t9 + -1.0f;
                                        f32 t11 = (t10 >= 0.0f) ? 1.0f : t9;
                                        m0 = t11;
                                    }
                                    u64 v18 = At<u64>(frame, 0x0);
                                    At<f32>((void*)v18, -0xC) = m0;
                                    u64 r0 = Fn_7100042D48(l12, (u64)v8, (u8*)v18 - 0x18);
                                    f32 v19 = At<f32>(frame, 0xC);
                                    u64 v20 = At<u64>(frame, 0x10);
                                    u64 v21 = At<u64>(frame, 0x18);
                                    u64 v22 = At<u64>(frame, 0x20);
                                    u64 v23 = At<u64>(frame, 0x28);
                                    m11 = v18;
                                    m13 = v23;
                                    m4 = v19;
                                    m8 = r0;
                                    m10 = v22;
                                    m15 = v20;
                                    m16 = v21;
                                }
                                m24 = m11;
                                m26 = m13;
                                m17 = m4;
                                m21 = m8;
                                m23 = m10;
                                m28 = m15;
                                m29 = m16;
                            } else {
                                u64 r1 = Fn_7100042F8C(l12, (u64)v8);
                                u64 v24 = At<u64>(frame, 0x0);
                                At<u32>((void*)v24, -0x1C) = 0xFFFFFFFF;
                                u64 v25 = At<u64>(G_71013CF390, 0);
                                u64 v26 = At<u64>(G_71013CF390, 0x8);
                                At<u64>((void*)v24, -0x18) = v25;
                                At<u64>((void*)v24, -0x10) = v26;
                                At<u64>((void*)v24, -0x8) = 0x4040000000000000;
                                At<u32>((void*)v24, 0x0) = 0x40400000;
                                f32 v27 = At<f32>(frame, 0xC);
                                u64 v28 = At<u64>(frame, 0x10);
                                u64 v29 = At<u64>(frame, 0x18);
                                u64 v30 = At<u64>(frame, 0x20);
                                u64 v31 = At<u64>(frame, 0x28);
                                m24 = v24;
                                m26 = v31;
                                m17 = v27;
                                m21 = r1;
                                m23 = v30;
                                m28 = v28;
                                m29 = v29;
                            }
                            m37 = m24;
                            m40 = m26;
                            m30 = m17;
                            m34 = m21;
                            m36 = m23;
                            m39 = 0x1C80;
                            m42 = m28;
                            m43 = m29;
                        } else {
                            m37 = l9;
                            m40 = l11;
                            m30 = l6;
                            m34 = l7;
                            m36 = l8;
                            m39 = l10;
                            m42 = l13;
                            m43 = l14;
                        }
                        u64 t12 = (u64)(m40 - 0x20ull);
                        if (m40 != 0x20ull) {
                            f32 nl6 = m30;
                            u64 nl7 = m34;
                            u64 nl8 = m36;
                            u64 nl9 = (u64)(u64)(u8*)m37 + 0x20;
                            u64 nl10 = m39;
                            u64 nl11 = t12;
                            u64 nl13 = m42;
                            u64 nl14 = m43;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m57 = m43;
                            m56 = m42;
                            m44 = m30;
                            m48 = m34;
                            m50 = m36;
                            m53 = m39;
                            break;
                        }
                    }
                    m72 = m57;
                    m71 = m56;
                    m58 = m44;
                    m62 = m48;
                    m64 = m50;
                    m67 = m53;
                }
                m87 = m72;
                m86 = m71;
                m73 = m58;
                m77 = m62;
                m79 = m64;
                m82 = m67;
            }
            u64 v32 = At<u64>((void*)m87, 0x8);
            if ((u8*)v32 != (u8*)m86) {
                f32 nl0 = m73;
                u64 nl1 = m77;
                u64 nl2 = m79;
                u64 nl3 = m82;
                u64 nl4 = m86;
                u64 nl5 = v32;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m92 = m77;
                break;
            }
        }
        m111 = m92;
    }
}
