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

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjC9E858 {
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

Pair2 InitC9E858(ObjC9E858* self);

// 0x7100C9E858
Pair2 InitC9E858(ObjC9E858* self) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x2C) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x2C);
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
    u64 m174;
    u64 m173;
    if (t2 == 0) {
        m174 = 0x1;
        m173 = 0x0;
    } else {
        u64 m156;
        u64 m155;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x2C) = 0x0;
            u32 m26;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x2C), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0x2C);
                m26 = v8;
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
                m26 = v11;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);
                m27 = t4;
            } else {
                m27 = m26;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x2C) = 0x0;
            u32 m34;
            u32 m36;
            u32 m37;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m27;
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x2C), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = At<u32>(frame, 0x8);
                u32 v16 = (u32)At<u16>(frame, 0x2C);
                u32 v17 = self->mUnk38;
                m34 = v16;
                m36 = v17;
                m37 = v15;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m32 = xj2_0;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m34 = v20;
                m36 = v13;
                m37 = m27;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m32 = m22;
            }
            u32 t6 = (u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m36 != 0x0u) ? m34 : t6);
            u64 m139;
            u64 m143;
            u64 m144;
            if (m37 == 0x21BAE343u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(frame, 0x2C) = 0x0;
                u32 m46;
                u32 m43;
                f32 m38;
                f32 m39;
                f32 m40;
                f32 m41;
                u64 m42;
                if (v22 == 0) {
                    Floats4f r3 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x2C), 0x4, 0x0);
                    u64 xj3_0 = JUNK_X(0);
                    u32 v23 = At<u32>(frame, 0x2C);
                    u32 v24 = self->mUnk38;
                    m46 = v24;
                    m43 = v23;
                    m38 = r3.f0;
                    m39 = r3.f1;
                    m40 = r3.f2;
                    m41 = r3.f3;
                    m42 = xj3_0;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m46 = m36;
                    m43 = v27;
                    m38 = m28;
                    m39 = m29;
                    m40 = m30;
                    m41 = m31;
                    m42 = m32;
                }
                u32 m48;
                if (m46 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m43);
                    m48 = t9;
                } else {
                    m48 = m43;
                }
                u64 m57;
                u64 m61;
                u64 m62;
                if (m48 == 0) {
                    m57 = m42;
                    m61 = l1;
                    m62 = l2;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m48, m38, m39, m40, m41);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m49;
                    u64 m50;
                    if (y4 == 0) {
                        m49 = l1;
                        m50 = l2;
                    } else {
                        u64 t10 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                        u64 t11 = (u64)(l1 + t10);
                        u64 t12 = (u64)((l2 > t10) ? l2 : t10);
                        u64 t13 = (u64)(t11 - 0x1ull);
                        u64 t14 = (u64)(-t10);
                        u64 t15 = (u64)(t13 & t14);
                        u64 t16 = (u64)(t15 + y4);
                        m49 = t16;
                        m50 = t12;
                    }
                    m57 = r4;
                    m61 = m49;
                    m62 = m50;
                }
                m139 = m57;
                m143 = m61;
                m144 = m62;
            } else {
                u64 m127;
                u64 m131;
                u64 m132;
                if (m37 != 0xB157D3A5u) {
                    u64 v29 = At<u64>(self, 0x8);
                    u64 m81;
                    u64 m79;
                    u64 m77;
                    u64 m87;
                    if (!(t7 != 0)) {
                        m81 = v29;
                        m79 = (u64)t7;
                        m77 = m32;
                        goto tail0;
                    }
                    {
                        u64 v30 = self->mUnk10;
                        u64 m69;
                        u64 l4 = (u64)t7;
                        u64 l5 = v29;
                        for (;;) {
                            u64 t17 = (u64)(v30 - l5);
                            u64 t18 = (u64)((l4 < t17) ? l4 : t17);
                            if (t18 == 0) {
                                u64 v31 = self->mUnk00;
                                u64 v32 = At<u64>((void*)v31, 0x20);
                                At<u64>(frame, 0x0) = l5;
                                At<u64>(frame, 0x8) = (u64)t7;
                                u64 r5 = ((u64 (*)(void*, u64))v32)(self, l4);
                                u64 v33 = At<u64>(frame, 0x0);
                                u64 v34 = At<u64>(frame, 0x8);
                                if ((((u32)r5 >> 0) & 1) != 0) {
                                    m81 = v33;
                                    m79 = v34;
                                    m77 = r5;
                                    goto tail0;
                                } else {
                                    m69 = r5;
                                    break;
                                }
                            } else {
                                u64 t19 = (u64)(t18 + l5);
                                u64 t20 = (u64)(l4 - t18);
                                if ((u8*)l4 == (u8*)t18) {
                                    m81 = t19;
                                    m79 = (u64)t7;
                                    m77 = m32;
                                    goto tail0;
                                } else {
                                    u64 nl4 = t20;
                                    u64 nl5 = t19;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                        m87 = m69;
                        goto tail1;
                    }
                    tail0:;
                    {
                        At<u64>(self, 0x8) = m81;
                        u64 v35 = At<u64>(self, 0x30);
                        u64 t21 = (u64)(v35 + m79);
                        At<u64>(self, 0x30) = t21;
                        m87 = m77;
                    }
                    tail1:;
                    m127 = m87;
                    m131 = l1;
                    m132 = l2;
                } else {
                    u32 v36 = (u32)self->mUnk29;
                    At<u32>(frame, 0x2C) = 0x0;
                    u32 m101;
                    u32 m102;
                    u64 m97;
                    if (v36 == 0) {
                        u64 r6 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);
                        u32 v37 = At<u32>(frame, 0x2C);
                        u32 v38 = self->mUnk38;
                        m101 = v38;
                        m102 = v37;
                        m97 = r6;
                    } else {
                        u64 v39 = self->mUnk20;
                        u64 v40 = At<u64>(self, 0x8);
                        u64 t22 = (u64)((u8*)v39) + v40;
                        u32 v41 = At<u32>((void*)t22, 0x0);
                        At<void*>(self, 0x8) = (u8*)v40 + 0x4;
                        u64 v42 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v42 + 0x4;
                        m101 = m36;
                        m102 = v41;
                        m97 = m32;
                    }
                    u32 m103;
                    if (m101 == 0) {
                        u32 t23 = (u32)__builtin_bswap32(m102);
                        m103 = t23;
                    } else {
                        m103 = m102;
                    }
                    u64 m115;
                    u64 m119;
                    u64 m120;
                    if (m103 != 0) {
                        At<u32>(frame, 0x8) = m103;
                        u64 t24 = (u64)((l2 > 0x8ull) ? l2 : 0x8ull);
                        u64 t25 = (u64)((u64)((u64)l1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t26 = (u64)(t25 + ((u64)(u32)m103 << 4));
                        u64 m104;
                        u64 m107;
                        u64 m108;
                        u64 l6 = m97;
                        u64 l7 = t26;
                        u64 l8 = t24;
                        for (;;) {
                            Pair2 p7 = Fn_7100154340(self);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 t27 = (u64)(l7 + r7);
                            u64 t28 = (u64)(-r7);
                            u64 t29 = (u64)((l8 > r7) ? l8 : r7);
                            u64 t30 = (u64)(t27 - 0x1ull);
                            u64 t31 = (u64)((y7 == 0x0ull) ? l8 : t29);
                            u32 v43 = At<u32>(frame, 0x8);
                            u64 t32 = (u64)(t30 & t28);
                            u64 t33 = (u64)(t32 + y7);
                            u64 t34 = (u64)((y7 == 0x0ull) ? l7 : t33);
                            u32 t35 = (u32)(v43 - 0x1u);
                            At<u32>(frame, 0x8) = t35;
                            if (v43 != 0x1u) {
                                u64 nl6 = r7;
                                u64 nl7 = t34;
                                u64 nl8 = t31;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m104 = r7;
                                m107 = t34;
                                m108 = t31;
                                break;
                            }
                        }
                        m115 = m104;
                        m119 = m107;
                        m120 = m108;
                    } else {
                        m115 = m97;
                        m119 = l1;
                        m120 = l2;
                    }
                    m127 = m115;
                    m131 = m119;
                    m132 = m120;
                }
                m139 = m127;
                m143 = m131;
                m144 = m132;
            }
            u32 t36 = (u32)((u32)l3 + 0x1u);
            if (t36 != t2) {
                u64 nl0 = m139;
                u64 nl1 = m143;
                u64 nl2 = m144;
                u64 nl3 = (u64)t36;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m156 = m144;
                m155 = m143;
                break;
            }
        }
        m174 = m156;
        m173 = m155;
    }
    return Pair2{m174, m173};
}
