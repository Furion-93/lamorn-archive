// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
Pair2 Fn_710054C9D0(void*, f32, f32, f32, f32) __asm__("Fn_710054C9D0");
Pair2 Fn_710054CDB4(void*, f32, f32, f32, f32) __asm__("Fn_710054CDB4");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct Obj54C6A4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_710054C6A4(Obj54C6A4* self) __asm__("Fn_710054C6A4");

// 0x710054C6A4
Pair2 Fn_710054C6A4(Obj54C6A4* self) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0xC) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0xC), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0xC);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m156;
    if (t2 == 0) {
        At<u64>(frame, 0x0) = 0x1;
        m156 = 0x0;
    } else {
        At<u64>(frame, 0x0) = 0x1;
        u64 m138;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0xC) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0xC);
                m24 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m22 = xj1_0;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0xC) = 0x0;
            u32 m35;
            u32 m36;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0xC);
                u32 v16 = self->mUnk38;
                m35 = v16;
                m36 = v15;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m32 = xj2_0;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m35 = v13;
                m36 = v19;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m32 = m22;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m36;
            }
            u64 m64;
            u64 m71;
            u32 m89;
            u32 m87;
            u32 m97;
            f32 m82;
            f32 m92;
            f32 m83;
            f32 m93;
            f32 m84;
            f32 m94;
            f32 m85;
            f32 m95;
            u64 m116;
            u64 m72;
            u64 m115;
            u64 m61;
            u64 m86;
            u64 m96;
            u64 m114;
            u64 m122;
            u64 m126;
            u64 m48;
            if ((s32)m27 <= (s32)0xEC5C73EAu) {
                if (m27 == 0xBD115140u) {
                    goto tail3;
                }
                u64 m42;
                if (m27 == 0xD75F2F5Cu) {
                    Pair2 p3 = Fn_710054C9D0(self, m28, m29, m30, m31);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    if (!(y3 == 0)) {
                        m71 = r3;
                        m72 = y3;
                        goto tail2;
                    }
                    m42 = r3;
                } else {
                    if (!(m27 == 0xDB8F73FFu)) {
                        goto tail0;
                    }
                    Pair2 p4 = Fn_710054CDB4(self, m28, m29, m30, m31);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (!(y4 == 0)) {
                        m71 = r4;
                        m72 = y4;
                        goto tail2;
                    }
                    m42 = r4;
                }
                m48 = m42;
            } else {
                if (m27 == 0xEC5C73EBu) {
                    goto tail3;
                }
                if (m27 != 0x3BE10413u) {
                    goto tail0;
                }
                Pair2 p5 = Fn_MeasureSkipArrays3A6A28(self);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                if (!(y5 == 0)) {
                    m71 = r5;
                    m72 = y5;
                    goto tail2;
                }
                m48 = r5;
            }
            m122 = m48;
            m126 = l1;
            goto tail10;
            tail0:;
            {
                u64 v21 = At<u64>(self, 0x8);
                if (!(m37 != 0)) {
                    m64 = v21;
                    m61 = m32;
                    goto tail1;
                }
                u64 v22 = self->mUnk10;
                u64 m55;
                u64 l3 = (u64)m37;
                u64 l4 = v21;
                for (;;) {
                    u64 t7 = (u64)(v22 - l4);
                    u64 t8 = (u64)((l3 < t7) ? l3 : t7);
                    if (t8 == 0) {
                        u64 v23 = self->mUnk00;
                        u64 v24 = At<u64>((void*)v23, 0x20);
                        u64 r6 = ((u64 (*)(void*, u64))v24)(self, l3);
                        if ((((u32)r6 >> 0) & 1) != 0) {
                            m64 = l4;
                            m61 = r6;
                            goto tail1;
                        } else {
                            m55 = r6;
                            break;
                        }
                    } else {
                        u64 t9 = (u64)(t8 + l4);
                        u64 t10 = (u64)(l3 - t8);
                        if (l3 == t8) {
                            m64 = t9;
                            m61 = m32;
                            goto tail1;
                        } else {
                            u64 nl3 = t10;
                            u64 nl4 = t9;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        }
                    }
                }
                m122 = m55;
                m126 = l1;
                goto tail10;
            }
            tail1:;
            {
                u64 v25 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m64;
                u64 t11 = (u64)(v25 + (u64)m37);
                At<u64>(self, 0x30) = t11;
                m122 = m61;
                m126 = l1;
                goto tail10;
            }
            tail2:;
            {
                u64 v26 = At<u64>(frame, 0x0);
                u64 t12 = (u64)(-m71);
                u64 t13 = (u64)((v26 > m71) ? v26 : m71);
                At<u64>(frame, 0x0) = t13;
                u64 t14 = (u64)(l1 + m71);
                u64 t15 = (u64)(t14 - 0x1ull);
                u64 t16 = (u64)(t15 & t12);
                m116 = t16;
                m115 = m72;
                m114 = m71;
                goto tail6;
            }
            tail3:;
            {
                u32 v27 = (u32)self->mUnk29;
                At<u32>(frame, 0xC) = 0x0;
                u32 m80;
                u32 m78;
                f32 m73;
                f32 m74;
                f32 m75;
                f32 m76;
                u64 m77;
                if (v27 == 0) {
                    Floats4f r7 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);
                    u64 xj7_0 = JUNK_X(0);
                    u32 v28 = At<u32>(frame, 0xC);
                    u32 v29 = self->mUnk38;
                    m80 = v29;
                    m78 = v28;
                    m73 = r7.f0;
                    m74 = r7.f1;
                    m75 = r7.f2;
                    m76 = r7.f3;
                    m77 = xj7_0;
                } else {
                    u64 v30 = self->mUnk20;
                    u64 v31 = At<u64>(self, 0x8);
                    u64 t17 = (u64)((u8*)v30) + v31;
                    u32 v32 = At<u32>((void*)t17, 0x0);
                    At<void*>(self, 0x8) = (u8*)v31 + 0x4;
                    u64 v33 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v33 + 0x4;
                    m80 = m35;
                    m78 = v32;
                    m73 = m28;
                    m74 = m29;
                    m75 = m30;
                    m76 = m31;
                    m77 = m32;
                }
                m89 = m80;
                m87 = m78;
                m82 = m73;
                m83 = m74;
                m84 = m75;
                m85 = m76;
                m86 = m77;
                goto tail4;
            }
            tail4:;
            {
                u32 m91;
                if (m89 == 0) {
                    u32 t18 = (u32)__builtin_bswap32(m87);  // cold
                    m91 = t18;  // cold
                } else {
                    m91 = m87;
                }
                m97 = m91;
                m92 = m82;
                m93 = m83;
                m94 = m84;
                m95 = m85;
                m96 = m86;
                goto tail5;
            }
            tail5:;
            {
                u64 m105;
                if (m97 == 0) {
                    m105 = m96;
                } else {
                    Pair2 p8 = Fn_71001543E0(self, (u64)m97, m92, m93, m94, m95);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    if (!(y8 == 0)) {
                        u64 v34 = At<u64>(frame, 0x0);
                        u64 t19 = (u64)((r8 > 0x1ull) ? r8 : 0x0ull + 1);
                        u64 t20 = (u64)((v34 > t19) ? v34 : t19);
                        At<u64>(frame, 0x0) = t20;
                        u64 t21 = (u64)(l1 + t19);
                        u64 t22 = (u64)(-t19);
                        u64 t23 = (u64)(t21 - 0x1ull);
                        u64 t24 = (u64)(t23 & t22);
                        m116 = t24;
                        m115 = y8;
                        m114 = r8;
                        goto tail6;
                    }
                    m105 = r8;
                }
                m122 = m105;
                m126 = l1;
                goto tail10;
            }
            tail6:;
            {
                u64 t25 = (u64)(m116 + m115);
                m122 = m114;
                m126 = t25;
                goto tail10;
            }
            tail10:;
            u32 t26 = (u32)((u32)l2 + 0x1u);
            if (t26 != t2) {
                u64 nl0 = m122;
                u64 nl1 = m126;
                u64 nl2 = (u64)t26;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m138 = m126;
                break;
            }
        }
        m156 = m138;
    }
    u64 v35 = At<u64>(frame, 0x0);
    return Pair2{v35, m156};
}

