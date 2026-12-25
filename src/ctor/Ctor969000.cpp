// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71008D9B00(u64) __asm__("Fn_71008D9B00");
u64 Fn_71009694D0() __asm__("Fn_71009694D0");
u64 Fn_71009694D8(void*) __asm__("Fn_71009694D8");
u64 Fn_71009694E0(void*, u64) __asm__("Fn_71009694E0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
Pair2 Fn_SoundVoiceHeap_Resize(void*, u64, u64) __asm__("_ZN14SoundVoiceHeap6ResizeEli");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj969000 {
    u8 mPad0[0x158];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x8];
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u32 mUnk178;  // 0x178
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u8 mUnk188;  // 0x188
};

u64 Fn_7100969000(Obj969000* self, u8* a1) __asm__("Fn_7100969000");

// 0x7100969000
u64 Fn_7100969000(Obj969000* self, u8* a1) {
    u64 v0 = self->mUnk158;
    u64 m10;
    u64 m11;
    if (v0 == 0) {
        u64 r0 = Fn_71009694D8(a1);
        u64 r1 = Fn_71009694D0();
        u32 t0 = (u32)((u32)r1 * (u32)r0);
        u64 r2 = Fn_71008D9B00((u64)t0);
        u64 v1 = self->mUnk158;
        u64 m5;
        if (v1 != r2) {
            self->mUnk158 = r2;
            u64 m3;
            if (v1 == 0) {
                m3 = v1;
            } else {
                u64 v2 = At<u64>(G_710182C348, 0x10);
                u64 v3 = At<u64>(G_710182C348, 0);
                u64 t1 = (u64)(v1 - v3);
                u64 t2 = (u64)(t1 >> 17);
                u64 t3 = (u64)(t2 & 0x7FFFFFFFFFF8ull);
                u64 t4 = (u64)((u8*)v2) + t3;
                u64 v4 = At<u64>((void*)t4, 0x0);
                u64 v5 = At<u64>(G_710182C368, 0);
                u64 t5 = (u64)((v4 == 0x0ull) ? v5 : v4);
                u64 m1;
                if (t5 == 0) {
                    m1 = v1;
                } else {
                    u64 v6 = At<u64>((void*)t5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x30);
                    Pair2 p3 = ((Pair2 (*)(u64, u64))v7)(t5, v1);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m1 = y3;
                }
                m3 = m1;
            }
            m5 = m3;
        } else {
            m5 = v1;
        }
        u64 r4 = Fn_71009694E0(a1, m5);
        u64 t6 = (u64)(s32)(u32)r4;
        Pair2 p5 = Fn_SoundVoiceHeap_Resize((u8*)self + 0x178, t6, 0x0);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        m10 = r5;
        m11 = y5;
    } else {
        m10 = (u64)(u64)self;
        m11 = (u64)(u64)a1;
    }
    u64 m71;
    if ((u64)((u64)self + 0x160) == (u64)((u64)a1 + 0x110)) {
        u32 v8 = At<u32>(a1, 0x110);
        self->mUnk178 = 0x0;
        u64 m22;
        if (v8 == 0) {
            m22 = m10;
        } else {
            u64 v9 = self->mUnk168;
            u64 t7 = (u64)(s32)v8;
            u64 t8 = (u64)(t7 + (t7 << 1));
            u64 t9 = (u64)(t8 << 2);
            u64 m15;
            u64 l0 = m10;
            u64 l1 = m11;
            u8* l3 = (u8*)(v9);
            u8* e2 = (u8*)((u64)(l3 + (t9)));
            for (;;) {
                u32 v10 = self->mUnk178;
                u32 v11 = self->mUnk17C;
                u32 v12 = At<u32>(l3, 0x8);
                u32 m14;
                u64 m12;
                u64 m13;
                if ((s32)v10 >= (s32)v11) {
                    u32 t10 = (u32)(v11 << 1);
                    u32 t11 = (u32)((v11 == 0x0u) ? 0x4u : t10);
                    u64 t12 = (u64)(s32)t11;
                    Pair2 p6 = Fn_SoundVoiceHeap_Reserve((u8*)self + 0x178, t12);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u32 v13 = self->mUnk178;
                    m14 = v13;
                    m12 = r6;
                    m13 = y6;
                } else {
                    m14 = v10;
                    m12 = l0;
                    m13 = l1;
                }
                u64 v14 = self->mUnk180;
                u32 t13 = (u32)(m14 + 0x1u);
                self->mUnk178 = t13;
                u64 t15 = (u64)((u8*)v14) + ((u64)(s32)m14 << 2);
                At<u32>((void*)t15, 0x0) = v12;
                u8* nl3 = l3 + 0xC;
                if (nl3 != e2) {
                    u64 nl0 = m12;
                    u64 nl1 = m13;
                    l0 = nl0;
                    l1 = nl1;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = m12;
                    break;
                }
            }
            m22 = m15;
        }
        m71 = m22;
    } else {
        At<u32>(self, 0x160) = 0x0;
        u32 v15 = At<u32>(a1, 0x110);
        u64 m66;
        if (v15 == 0) {
            u64 v16 = self->mUnk168;
            u64 r7 = Fn_Free(v16);
            At<u64>(self, 0x160) = 0x0;
            self->mUnk168 = 0x0;
            self->mUnk178 = 0x0;
            m66 = r7;
        } else {
            u32 v17 = At<u32>(self, 0x164);
            u64 t16 = (u64)(s32)v15;
            u32 m46;
            u64 m43;
            u64 m44;
            if (v17 < v15) {
                u64 t17 = (u64)(t16 + (t16 << 1));
                u64 t18 = (u64)(t17 << 2);
                u64 r8 = Fn__ZnamPKcPv(t18, G_71013B3A56, 0x0);
                u64 v18 = self->mUnk168;
                u64 v19 = (u64)(s32)At<u32>(self, 0x160);
                u64 m30;
                if ((u32)v19 != 0) {
                    u64 t19 = (u64)(v19 + (v19 << 1));
                    u64 t20 = (u64)(t19 << 2);
                    u8* l4 = (u8*)(v18);
                    u64 l6 = r8;
                    u8* e5 = (u8*)((u64)(l4 + (t20)));
                    for (;;) {
                        u64 v20 = At<u64>(l4, 0x0);
                        u32 v21 = At<u32>(l4, 0x8);
                        At<u32>((void*)l6, 0x8) = v21;
                        At<u64>((void*)l6, 0x0) = v20;
                        u8* nl4 = l4 + 0xC;
                        if (nl4 != e5) {
                            u64 nl6 = (u64)((u64)l6 + 0xC);
                            l4 = nl4;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v22 = self->mUnk168;
                    m30 = v22;
                } else {
                    m30 = v18;
                }
                u64 m34;
                u64 m35;
                if (m30 != 0) {
                    u64 v23 = At<u64>(G_710182C348, 0x10);
                    u64 v24 = At<u64>(G_710182C348, 0);
                    u64 t22 = (u64)(m30 - v24);
                    u64 t23 = (u64)(t22 >> 17);
                    u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                    u64 t25 = (u64)((u8*)v23) + t24;
                    u64 v25 = At<u64>((void*)t25, 0x0);
                    u64 v26 = At<u64>(G_710182C368, 0);
                    u64 t26 = (u64)((v25 == 0x0ull) ? v26 : v25);
                    u64 m32;
                    u64 m33;
                    if (t26 == 0) {
                        m32 = t26;
                        m33 = m30;
                    } else {
                        u64 v27 = At<u64>((void*)t26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x30);
                        Pair2 p9 = ((Pair2 (*)(u64, u64))v28)(t26, m30);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        m32 = r9;
                        m33 = y9;
                    }
                    m34 = m32;
                    m35 = m33;
                } else {
                    m34 = r8;
                    m35 = m30;
                }
                self->mUnk168 = r8;
                At<u32>(self, 0x164) = v15;
                u64 v29 = (u64)(s32)At<u32>(a1, 0x110);
                u32 m39;
                if ((u32)v29 != 0) {
                    u64 v30 = At<u64>(a1, 0x118);
                    u64 t27 = (u64)(v30 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0xCu);
                    u64 l7 = r8;
                    u64 l8 = v30;
                    for (;;) {
                        u64 v31 = At<u64>((void*)l8, 0x0);
                        u32 v32 = At<u32>((void*)l8, 0x8);
                        At<u32>((void*)l7, 0x8) = v32;
                        At<u64>((void*)l7, 0x0) = v31;
                        if ((u64)((u64)l8 + 0xC) != t27) {
                            u64 nl7 = (u64)((u64)l7 + 0xC);
                            u64 nl8 = (u64)((u64)l8 + 0xC);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v33 = At<u32>(a1, 0x110);
                    m39 = v33;
                } else {
                    m39 = 0x0;
                }
                m46 = m39;
                m43 = m34;
                m44 = m35;
            } else {
                u64 v34 = self->mUnk168;
                u64 v35 = At<u64>(a1, 0x118);
                u64 t28 = (u64)(v35 + (u64)(s64)(s32)(u32)t16 * (u64)(s64)(s32)0xCu);
                u64 l9 = v34;
                u64 l10 = v35;
                for (;;) {
                    u64 v36 = At<u64>((void*)l10, 0x0);
                    u32 v37 = At<u32>((void*)l10, 0x8);
                    At<u32>((void*)l9, 0x8) = v37;
                    At<u64>((void*)l9, 0x0) = v36;
                    if ((u64)((u64)l10 + 0xC) != t28) {
                        u64 nl9 = (u64)((u64)l9 + 0xC);
                        u64 nl10 = (u64)((u64)l10 + 0xC);
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v38 = At<u32>(a1, 0x110);
                m46 = v38;
                m43 = m10;
                m44 = m11;
            }
            At<u32>(self, 0x160) = m46;
            self->mUnk178 = 0x0;
            u64 m58;
            if (m46 == 0) {
                m58 = m43;
            } else {
                u64 v39 = self->mUnk168;
                u64 t29 = (u64)(s32)m46;
                u64 t30 = (u64)(t29 + (t29 << 1));
                u64 t31 = (u64)(t30 << 2);
                u64 m51;
                u64 l11 = m43;
                u64 l12 = m44;
                u64 l13 = t31;
                u64 l14 = (u64)((u64)v39 + 0x8);
                for (;;) {
                    u32 v40 = self->mUnk178;
                    u32 v41 = self->mUnk17C;
                    u32 v42 = At<u32>((void*)l14, 0x0);
                    u32 m50;
                    u64 m48;
                    u64 m49;
                    if ((s32)v40 >= (s32)v41) {
                        u32 t32 = (u32)(v41 << 1);
                        u32 t33 = (u32)((v41 == 0x0u) ? 0x4u : t32);
                        u64 t34 = (u64)(s32)t33;
                        Pair2 p10 = Fn_SoundVoiceHeap_Reserve((u8*)self + 0x178, t34);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u32 v43 = self->mUnk178;
                        m50 = v43;
                        m48 = r10;
                        m49 = y10;
                    } else {
                        m50 = v40;
                        m48 = l11;
                        m49 = l12;
                    }
                    u64 v44 = self->mUnk180;
                    u32 t35 = (u32)(m50 + 0x1u);
                    u64 t36 = (u64)(l13 - 0xCull);
                    self->mUnk178 = t35;
                    u64 t37 = (u64)((u8*)v44) + ((u64)(s32)m50 << 2);
                    At<u32>((void*)t37, 0x0) = v42;
                    if (l13 != 0xCull) {
                        u64 nl11 = m48;
                        u64 nl12 = m49;
                        u64 nl13 = t36;
                        u64 nl14 = (u64)((u64)l14 + 0xC);
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m51 = m48;
                        break;
                    }
                }
                m58 = m51;
            }
            m66 = m58;
        }
        m71 = m66;
    }
    self->mUnk170 = 0x0;
    u64 v45 = self->mUnk158;
    u64 v46 = (u64)(s32)At<u32>(a1, 0xB0);
    u64 m211;
    if ((u32)v46 == 0) {
        m211 = m71;  // cold
    } else {
        u64 v47 = At<u64>(a1, 0xB8);
        u64 t38 = (u64)(v47 + (v46 << 4));
        u64 m208;
        u64 l15 = m71;
        u64 l16 = v47;
        for (;;) {
            u64 v48 = At<u64>((void*)l16, 0x0);
            u32 v49 = (u32)At<u8>((void*)v48, 0x64);
            u64 m206;
            if (v49 == 0) {
                m206 = l15;
            } else {
                u64 m204;
                if (v45 == 0) {
                    m204 = l15;
                } else {
                    u32 v50 = At<u32>((void*)v48, 0x10);
                    u64 m203;
                    if ((s32)v50 < (s32)0x1u) {
                        m203 = l15;
                    } else {
                        u64 m196;
                        u64 l17 = l15;
                        u64 l18 = 0x0;
                        for (;;) {
                            u64 v51 = At<u64>((void*)v48, 0x18);
                            u64 v52 = At<u64>((void*)v48, 0x28);
                            u64 t39 = (u64)(v52 + l18 * 0xCull);
                            u64 t40 = (u64)((u8*)v51) + (l18 << 2);
                            u64 v53 = (u64)(s32)At<u32>((void*)t40, 0x0);
                            u64 v54 = self->mUnk180;
                            u64 t41 = (u64)((u8*)v54) + (v53 << 2);
                            u64 v55 = (u64)(s32)At<u32>((void*)t41, 0x0);
                            u32 v56 = At<u32>((void*)t39, 0x8);
                            u64 t42 = (u64)(v45 + v55);
                            u64 v57 = At<u64>((void*)v48, 0x38);
                            u64 t43 = (u64)(v57 + (u64)v56);
                            u32 v58 = At<u32>((void*)t39, 0x4);
                            if (v58 >= 0x61u) {
                                u64 t44 = (u64)(t43 - t42);  // warm 1
                                if (t43 < t42) {  // warm 1
                                    u64 t45 = (u64)(t42 & 0x7ull);  // warm 1
                                    u64 m79;  // warm 1
                                    u64 m78;  // warm 1
                                    u64 m77;  // warm 1
                                    if ((u64)(t42 & 0x7ull) != 0) {  // warm 1
                                        u64 t46 = (u64)(0xBull - t45);  // warm 1
                                        u64 t47 = (u64)(t46 >> 2);  // warm 1
                                        u64 l19 = t42;  // warm 1
                                        u64 l20 = t47;  // warm 1
                                        u64 l21 = t43;  // warm 1
                                        for (;;) {  // warm 1
                                            u32 v59 = At<u32>((void*)l21, 0x0);  // warm 1
                                            u64 t48 = (u64)(l20 - 0x1ull);  // warm 1
                                            At<u32>((void*)l19, 0x0) = v59;  // warm 1
                                            if (l20 != 0x1ull) {  // warm 1
                                                u64 nl19 = (u64)((u64)l19 + 0x4);  // warm 1
                                                u64 nl20 = t48;  // warm 1
                                                u64 nl21 = (u64)((u64)l21 + 0x4);  // warm 1
                                                l19 = nl19;  // warm 1
                                                l20 = nl20;  // warm 1
                                                l21 = nl21;  // warm 1
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 t49 = (u64)(0x8ull - t45);  // warm 2
                                        u64 t50 = (u64)(t42 + t49);  // warm 2
                                        u64 t51 = (u64)(t43 + t49);  // warm 2
                                        u64 t52 = (u64)((u64)v58 - t49);  // warm 2
                                        m79 = t52;  // warm 2
                                        m78 = t51;  // warm 2
                                        m77 = t50;  // warm 2
                                    } else {
                                        m79 = (u64)v58;  // warm 3
                                        m78 = t43;  // warm 3
                                        m77 = t42;  // warm 3
                                    }
                                    u32 t53 = (u32)((u32)m79 & 0xFFFFFFE0u);  // warm 4
                                    u64 m91;  // warm 4
                                    u64 m92;  // warm 4
                                    if ((u64)(m78 & 0x3ull) != 0) {  // warm 4
                                        u64 m84;  // warm 4
                                        u64 m85;  // warm 4
                                        if (t53 == 0) {  // warm 4
                                            m84 = m77;  // warm 4
                                            m85 = m78;  // warm 4
                                        } else {
                                            u64 l22 = 0x0;  // warm 5
                                            for (;;) {  // warm 5
                                                u64 t54 = (u64)(m78 + l22);  // warm 5
                                                u64 t55 = (u64)(m77 + l22);  // warm 5
                                                u32 v60 = At<u32>((void*)t54, 0x0);  // warm 5
                                                At<u32>((void*)t55, 0x0) = v60;  // warm 5
                                                u32 v61 = At<u32>((void*)t54, 0x4);  // warm 5
                                                At<u32>((void*)t55, 0x4) = v61;  // warm 5
                                                u32 v62 = At<u32>((void*)t54, 0x8);  // warm 5
                                                At<u32>((void*)t55, 0x8) = v62;  // warm 5
                                                u32 v63 = At<u32>((void*)t54, 0xC);  // warm 5
                                                At<u32>((void*)t55, 0xC) = v63;  // warm 5
                                                u32 v64 = At<u32>((void*)t54, 0x10);  // warm 5
                                                At<u32>((void*)t55, 0x10) = v64;  // warm 5
                                                u32 v65 = At<u32>((void*)t54, 0x14);  // warm 5
                                                At<u32>((void*)t55, 0x14) = v65;  // warm 5
                                                u32 v66 = At<u32>((void*)t54, 0x18);  // warm 5
                                                At<u32>((void*)t55, 0x18) = v66;  // warm 5
                                                u32 v67 = At<u32>((void*)t54, 0x1C);  // warm 5
                                                At<u32>((void*)t55, 0x1C) = v67;  // warm 5
                                                if ((u32)(u64)((u64)l22 + 0x20) < t53) {  // warm 5
                                                    l22 = (u64)((u64)l22 + 0x20);  // warm 5
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 t56 = (u64)(m78 + (u64)((u64)l22 + 0x20));  // warm 6
                                            u64 t57 = (u64)(m77 + (u64)((u64)l22 + 0x20));  // warm 6
                                            m84 = t57;  // warm 6
                                            m85 = t56;  // warm 6
                                        }
                                        m91 = m84;  // warm 7
                                        m92 = m85;  // warm 7
                                    } else {
                                        u64 m89;  // warm 8
                                        u64 m90;  // warm 8
                                        if (t53 == 0) {  // warm 8
                                            m89 = m77;  // warm 8
                                            m90 = m78;  // warm 8
                                        } else {
                                            u64 l23 = 0x0;  // warm 9
                                            for (;;) {  // warm 9
                                                u64 t58 = (u64)(m78 + l23);  // warm 9
                                                u64 t59 = (u64)(m77 + l23);  // warm 9
                                                f64 v68 = At<f64>((void*)t58, 0x0);  // warm 9
                                                At<f64>((void*)t59, 0x0) = v68;  // warm 9
                                                f64 v69 = At<f64>((void*)t58, 0x8);  // warm 9
                                                At<f64>((void*)t59, 0x8) = v69;  // warm 9
                                                f64 v70 = At<f64>((void*)t58, 0x10);  // warm 9
                                                At<f64>((void*)t59, 0x10) = v70;  // warm 9
                                                f64 v71 = At<f64>((void*)t58, 0x18);  // warm 9
                                                At<f64>((void*)t59, 0x18) = v71;  // warm 9
                                                if ((u32)(u64)((u64)l23 + 0x20) < t53) {  // warm 9
                                                    l23 = (u64)((u64)l23 + 0x20);  // warm 9
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 t60 = (u64)(m78 + (u64)((u64)l23 + 0x20));  // warm 10
                                            u64 t61 = (u64)(m77 + (u64)((u64)l23 + 0x20));  // warm 10
                                            m89 = t61;  // warm 10
                                            m90 = t60;  // warm 10
                                        }
                                        m91 = m89;  // warm 11
                                        m92 = m90;  // warm 11
                                    }
                                    u64 t62 = (u64)(m79 & 0xFFFFFFFF0000001Full);  // warm 12
                                    if (!(t62 == 0)) {  // warm 12
                                        if (!((u32)t62 == 0)) {  // warm 12
                                            u32 t63 = (u32)((u32)t62 & 0x7u);  // warm 12
                                            u64 m95;  // warm 12
                                            u64 m96;  // warm 12
                                            u32 m97;  // warm 12
                                            if ((u32)((u32)t62 & 0x7u) == 0) {  // warm 12
                                                m95 = m91;  // warm 12
                                                m96 = m92;  // warm 12
                                                m97 = (u32)t62;  // warm 12
                                            } else {
                                                u32 t64 = (u32)((u32)t62 - t63);  // warm 13
                                                u64 l24 = m91;  // warm 13
                                                u64 l25 = m92;  // warm 13
                                                u64 l26 = (u64)t63;  // warm 13
                                                for (;;) {  // warm 13
                                                    u32 v72 = (u32)At<u8>((void*)l25, 0x0);  // warm 13
                                                    u32 t65 = (u32)((u32)l26 - 0x1u);  // warm 13
                                                    At<u8>((void*)l24, 0x0) = (u8)v72;  // warm 13
                                                    if ((u32)l26 != 0x1u) {  // warm 13
                                                        u64 nl24 = (u64)((u64)l24 + 0x1);  // warm 13
                                                        u64 nl25 = (u64)((u64)l25 + 0x1);  // warm 13
                                                        u64 nl26 = (u64)t65;  // warm 13
                                                        l24 = nl24;  // warm 13
                                                        l25 = nl25;  // warm 13
                                                        l26 = nl26;  // warm 13
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m95 = (u64)((u64)l24 + 0x1);  // warm 14
                                                m96 = (u64)((u64)l25 + 0x1);  // warm 14
                                                m97 = t64;  // warm 14
                                            }
                                            if (!((u32)t62 < 0x8u)) {  // warm 15
                                                u64 l27 = m95;  // warm 15
                                                u64 l28 = m96;  // warm 15
                                                u64 l29 = (u64)m97;  // warm 15
                                                for (;;) {  // warm 15
                                                    u32 v73 = (u32)At<u8>((void*)l28, 0x0);  // warm 15
                                                    u32 t66 = (u32)((u32)l29 - 0x8u);  // warm 15
                                                    At<u8>((void*)l27, 0x0) = (u8)v73;  // warm 15
                                                    u32 v74 = (u32)At<u8>((void*)l28, 0x1);  // warm 15
                                                    At<u8>((void*)l27, 0x1) = (u8)v74;  // warm 15
                                                    u32 v75 = (u32)At<u8>((void*)l28, 0x2);  // warm 15
                                                    At<u8>((void*)l27, 0x2) = (u8)v75;  // warm 15
                                                    u32 v76 = (u32)At<u8>((void*)l28, 0x3);  // warm 15
                                                    At<u8>((void*)l27, 0x3) = (u8)v76;  // warm 15
                                                    u32 v77 = (u32)At<u8>((void*)l28, 0x4);  // warm 15
                                                    At<u8>((void*)l27, 0x4) = (u8)v77;  // warm 15
                                                    u32 v78 = (u32)At<u8>((void*)l28, 0x5);  // warm 15
                                                    At<u8>((void*)l27, 0x5) = (u8)v78;  // warm 15
                                                    u32 v79 = (u32)At<u8>((void*)l28, 0x6);  // warm 15
                                                    At<u8>((void*)l27, 0x6) = (u8)v79;  // warm 15
                                                    u32 v80 = (u32)At<u8>((void*)l28, 0x7);  // warm 15
                                                    At<u8>((void*)l27, 0x7) = (u8)v80;  // warm 15
                                                    if ((u32)l29 != 0x8u) {  // warm 15
                                                        u64 nl27 = (u64)((u64)l27 + 0x8);  // warm 15
                                                        u64 nl28 = (u64)((u64)l28 + 0x8);  // warm 15
                                                        u64 nl29 = (u64)t66;  // warm 15
                                                        l27 = nl27;  // warm 15
                                                        l28 = nl28;  // warm 15
                                                        l29 = nl29;  // warm 15
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (t44 < 0x61ull) {  // warm 16
                                        if (!(v58 == 0)) {  // warm 16
                                            u32 t67 = (u32)(v58 & 0x7u);  // warm 16
                                            u64 m115;  // warm 16
                                            u64 m116;  // warm 16
                                            u32 m117;  // warm 16
                                            if ((u32)(v58 & 0x7u) == 0) {  // warm 16
                                                m115 = t42;  // warm 16
                                                m116 = t43;  // warm 16
                                                m117 = v58;  // warm 16
                                            } else {
                                                u32 t68 = (u32)(v58 - t67);  // warm 17
                                                u64 l30 = t42;  // warm 17
                                                u64 l31 = t43;  // warm 17
                                                u64 l32 = (u64)t67;  // warm 17
                                                for (;;) {  // warm 17
                                                    u32 v81 = (u32)At<u8>((void*)l31, 0x0);  // warm 17
                                                    u32 t69 = (u32)((u32)l32 - 0x1u);  // warm 17
                                                    At<u8>((void*)l30, 0x0) = (u8)v81;  // warm 17
                                                    if ((u32)l32 != 0x1u) {  // warm 17
                                                        u64 nl30 = (u64)((u64)l30 + 0x1);  // warm 17
                                                        u64 nl31 = (u64)((u64)l31 + 0x1);  // warm 17
                                                        u64 nl32 = (u64)t69;  // warm 17
                                                        l30 = nl30;  // warm 17
                                                        l31 = nl31;  // warm 17
                                                        l32 = nl32;  // warm 17
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m115 = (u64)((u64)l30 + 0x1);  // warm 18
                                                m116 = (u64)((u64)l31 + 0x1);  // warm 18
                                                m117 = t68;  // warm 18
                                            }
                                            if (!(v58 < 0x8u)) {  // warm 19
                                                u64 l33 = m115;  // warm 19
                                                u64 l34 = m116;  // warm 19
                                                u64 l35 = (u64)m117;  // warm 19
                                                for (;;) {  // warm 19
                                                    u32 v82 = (u32)At<u8>((void*)l34, 0x0);  // warm 19
                                                    u32 t70 = (u32)((u32)l35 - 0x8u);  // warm 19
                                                    At<u8>((void*)l33, 0x0) = (u8)v82;  // warm 19
                                                    u32 v83 = (u32)At<u8>((void*)l34, 0x1);  // warm 19
                                                    At<u8>((void*)l33, 0x1) = (u8)v83;  // warm 19
                                                    u32 v84 = (u32)At<u8>((void*)l34, 0x2);  // warm 19
                                                    At<u8>((void*)l33, 0x2) = (u8)v84;  // warm 19
                                                    u32 v85 = (u32)At<u8>((void*)l34, 0x3);  // warm 19
                                                    At<u8>((void*)l33, 0x3) = (u8)v85;  // warm 19
                                                    u32 v86 = (u32)At<u8>((void*)l34, 0x4);  // warm 19
                                                    At<u8>((void*)l33, 0x4) = (u8)v86;  // warm 19
                                                    u32 v87 = (u32)At<u8>((void*)l34, 0x5);  // warm 19
                                                    At<u8>((void*)l33, 0x5) = (u8)v87;  // warm 19
                                                    u32 v88 = (u32)At<u8>((void*)l34, 0x6);  // warm 19
                                                    At<u8>((void*)l33, 0x6) = (u8)v88;  // warm 19
                                                    u32 v89 = (u32)At<u8>((void*)l34, 0x7);  // warm 19
                                                    At<u8>((void*)l33, 0x7) = (u8)v89;  // warm 19
                                                    if ((u32)l35 != 0x8u) {  // warm 19
                                                        u64 nl33 = (u64)((u64)l33 + 0x8);  // warm 19
                                                        u64 nl34 = (u64)((u64)l34 + 0x8);  // warm 19
                                                        u64 nl35 = (u64)t70;  // warm 19
                                                        l33 = nl33;  // warm 19
                                                        l34 = nl34;  // warm 19
                                                        l35 = nl35;  // warm 19
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t71 = (u64)(t42 & 0x7ull);  // warm 20
                                        u64 m133;  // warm 20
                                        u64 m132;  // warm 20
                                        u64 m131;  // warm 20
                                        if ((u64)(t42 & 0x7ull) != 0) {  // warm 20
                                            u64 t72 = (u64)(0xBull - t71);  // warm 20
                                            u64 t73 = (u64)(t72 >> 2);  // warm 20
                                            u8* l36 = (u8*)(t42);  // warm 20
                                            u64 l38 = t43;  // warm 20
                                            u8* e37 = (u8*)((u64)(l36 + (t73) * 0x4));
                                            for (;;) {  // warm 20
                                                u32 v90 = At<u32>((void*)l38, 0x0);  // warm 20
                                                At<u32>(l36, 0x0) = v90;  // warm 20
                                                u8* nl36 = l36 + 0x4;
                                                if (nl36 != e37) {  // warm 20
                                                    u64 nl38 = (u64)((u64)l38 + 0x4);  // warm 20
                                                    l36 = nl36;  // warm 20
                                                    l38 = nl38;  // warm 20
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 t75 = (u64)(0x8ull - t71);  // warm 21
                                            u64 t76 = (u64)(t42 + t75);  // warm 21
                                            u64 t77 = (u64)(t43 + t75);  // warm 21
                                            u64 t78 = (u64)((u64)v58 - t75);  // warm 21
                                            m133 = t78;  // warm 21
                                            m132 = t77;  // warm 21
                                            m131 = t76;  // warm 21
                                        } else {
                                            m133 = (u64)v58;  // warm 22
                                            m132 = t43;  // warm 22
                                            m131 = t42;  // warm 22
                                        }
                                        u32 t79 = (u32)((u32)m133 & 0xFFFFFFE0u);  // warm 23
                                        u64 m145;  // warm 23
                                        u64 m146;  // warm 23
                                        if ((u64)(m132 & 0x3ull) != 0) {  // warm 23
                                            u64 m138;  // warm 23
                                            u64 m139;  // warm 23
                                            if (t79 == 0) {  // warm 23
                                                m138 = m131;  // warm 23
                                                m139 = m132;  // warm 23
                                            } else {
                                                u64 l39 = 0x0;  // warm 24
                                                for (;;) {  // warm 24
                                                    u64 t80 = (u64)(m132 + l39);  // warm 24
                                                    u64 t81 = (u64)(m131 + l39);  // warm 24
                                                    u32 v91 = At<u32>((void*)t80, 0x0);  // warm 24
                                                    At<u32>((void*)t81, 0x0) = v91;  // warm 24
                                                    u32 v92 = At<u32>((void*)t80, 0x4);  // warm 24
                                                    At<u32>((void*)t81, 0x4) = v92;  // warm 24
                                                    u32 v93 = At<u32>((void*)t80, 0x8);  // warm 24
                                                    At<u32>((void*)t81, 0x8) = v93;  // warm 24
                                                    u32 v94 = At<u32>((void*)t80, 0xC);  // warm 24
                                                    At<u32>((void*)t81, 0xC) = v94;  // warm 24
                                                    u32 v95 = At<u32>((void*)t80, 0x10);  // warm 24
                                                    At<u32>((void*)t81, 0x10) = v95;  // warm 24
                                                    u32 v96 = At<u32>((void*)t80, 0x14);  // warm 24
                                                    At<u32>((void*)t81, 0x14) = v96;  // warm 24
                                                    u32 v97 = At<u32>((void*)t80, 0x18);  // warm 24
                                                    At<u32>((void*)t81, 0x18) = v97;  // warm 24
                                                    u32 v98 = At<u32>((void*)t80, 0x1C);  // warm 24
                                                    At<u32>((void*)t81, 0x1C) = v98;  // warm 24
                                                    if ((u32)(u64)((u64)l39 + 0x20) < t79) {  // warm 24
                                                        l39 = (u64)((u64)l39 + 0x20);  // warm 24
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 t82 = (u64)(m132 + (u64)((u64)l39 + 0x20));  // warm 25
                                                u64 t83 = (u64)(m131 + (u64)((u64)l39 + 0x20));  // warm 25
                                                m138 = t83;  // warm 25
                                                m139 = t82;  // warm 25
                                            }
                                            m145 = m138;  // warm 26
                                            m146 = m139;  // warm 26
                                        } else {
                                            u64 m143;  // warm 27
                                            u64 m144;  // warm 27
                                            if (t79 == 0) {  // warm 27
                                                m143 = m131;  // warm 27
                                                m144 = m132;  // warm 27
                                            } else {
                                                u64 l40 = 0x0;  // warm 28
                                                for (;;) {  // warm 28
                                                    u64 t84 = (u64)(m132 + l40);  // warm 28
                                                    u64 t85 = (u64)(m131 + l40);  // warm 28
                                                    f64 v99 = At<f64>((void*)t84, 0x0);  // warm 28
                                                    At<f64>((void*)t85, 0x0) = v99;  // warm 28
                                                    f64 v100 = At<f64>((void*)t84, 0x8);  // warm 28
                                                    At<f64>((void*)t85, 0x8) = v100;  // warm 28
                                                    f64 v101 = At<f64>((void*)t84, 0x10);  // warm 28
                                                    At<f64>((void*)t85, 0x10) = v101;  // warm 28
                                                    f64 v102 = At<f64>((void*)t84, 0x18);  // warm 28
                                                    At<f64>((void*)t85, 0x18) = v102;  // warm 28
                                                    if ((u32)(u64)((u64)l40 + 0x20) < t79) {  // warm 28
                                                        l40 = (u64)((u64)l40 + 0x20);  // warm 28
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 t86 = (u64)(m132 + (u64)((u64)l40 + 0x20));  // warm 29
                                                u64 t87 = (u64)(m131 + (u64)((u64)l40 + 0x20));  // warm 29
                                                m143 = t87;  // warm 29
                                                m144 = t86;  // warm 29
                                            }
                                            m145 = m143;  // warm 30
                                            m146 = m144;  // warm 30
                                        }
                                        u64 t88 = (u64)(m133 & 0xFFFFFFFF0000001Full);  // warm 31
                                        if (!(t88 == 0)) {  // warm 31
                                            if (!((u32)t88 == 0)) {  // warm 31
                                                u32 t89 = (u32)((u32)t88 & 0x7u);  // warm 31
                                                u64 m149;  // warm 31
                                                u64 m150;  // warm 31
                                                u32 m151;  // warm 31
                                                if ((u32)((u32)t88 & 0x7u) == 0) {  // warm 31
                                                    m149 = m145;  // warm 31
                                                    m150 = m146;  // warm 31
                                                    m151 = (u32)t88;  // warm 31
                                                } else {
                                                    u32 t90 = (u32)((u32)t88 - t89);  // warm 32
                                                    u64 l41 = m145;  // warm 32
                                                    u64 l42 = m146;  // warm 32
                                                    u64 l43 = (u64)t89;  // warm 32
                                                    for (;;) {  // warm 32
                                                        u32 v103 = (u32)At<u8>((void*)l42, 0x0);  // warm 32
                                                        u32 t91 = (u32)((u32)l43 - 0x1u);  // warm 32
                                                        At<u8>((void*)l41, 0x0) = (u8)v103;  // warm 32
                                                        if ((u32)l43 != 0x1u) {  // warm 32
                                                            u64 nl41 = (u64)((u64)l41 + 0x1);  // warm 32
                                                            u64 nl42 = (u64)((u64)l42 + 0x1);  // warm 32
                                                            u64 nl43 = (u64)t91;  // warm 32
                                                            l41 = nl41;  // warm 32
                                                            l42 = nl42;  // warm 32
                                                            l43 = nl43;  // warm 32
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m149 = (u64)((u64)l41 + 0x1);  // warm 33
                                                    m150 = (u64)((u64)l42 + 0x1);  // warm 33
                                                    m151 = t90;  // warm 33
                                                }
                                                if (!((u32)t88 < 0x8u)) {  // warm 34
                                                    u64 l44 = m149;  // warm 34
                                                    u64 l45 = m150;  // warm 34
                                                    u64 l46 = (u64)m151;  // warm 34
                                                    for (;;) {  // warm 34
                                                        u32 v104 = (u32)At<u8>((void*)l45, 0x0);  // warm 34
                                                        u32 t92 = (u32)((u32)l46 - 0x8u);  // warm 34
                                                        At<u8>((void*)l44, 0x0) = (u8)v104;  // warm 34
                                                        u32 v105 = (u32)At<u8>((void*)l45, 0x1);  // warm 34
                                                        At<u8>((void*)l44, 0x1) = (u8)v105;  // warm 34
                                                        u32 v106 = (u32)At<u8>((void*)l45, 0x2);  // warm 34
                                                        At<u8>((void*)l44, 0x2) = (u8)v106;  // warm 34
                                                        u32 v107 = (u32)At<u8>((void*)l45, 0x3);  // warm 34
                                                        At<u8>((void*)l44, 0x3) = (u8)v107;  // warm 34
                                                        u32 v108 = (u32)At<u8>((void*)l45, 0x4);  // warm 34
                                                        At<u8>((void*)l44, 0x4) = (u8)v108;  // warm 34
                                                        u32 v109 = (u32)At<u8>((void*)l45, 0x5);  // warm 34
                                                        At<u8>((void*)l44, 0x5) = (u8)v109;  // warm 34
                                                        u32 v110 = (u32)At<u8>((void*)l45, 0x6);  // warm 34
                                                        At<u8>((void*)l44, 0x6) = (u8)v110;  // warm 34
                                                        u32 v111 = (u32)At<u8>((void*)l45, 0x7);  // warm 34
                                                        At<u8>((void*)l44, 0x7) = (u8)v111;  // warm 34
                                                        if ((u32)l46 != 0x8u) {  // warm 34
                                                            u64 nl44 = (u64)((u64)l44 + 0x8);  // warm 34
                                                            u64 nl45 = (u64)((u64)l45 + 0x8);  // warm 34
                                                            u64 nl46 = (u64)t92;  // warm 34
                                                            l44 = nl44;  // warm 34
                                                            l45 = nl45;  // warm 34
                                                            l46 = nl46;  // warm 34
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (!((u64)v58 == 0)) {
                                    if (!(v58 == 0)) {
                                        u32 t93 = (u32)(v58 & 0x7u);
                                        u64 m177;
                                        u64 m178;
                                        u32 m179;
                                        if ((u32)(v58 & 0x7u) == 0) {
                                            m177 = t42;
                                            m178 = t43;
                                            m179 = v58;
                                        } else {
                                            u32 t94 = (u32)(v58 - t93);
                                            u64 l47 = t42;
                                            u64 l48 = t43;
                                            u64 l49 = (u64)t93;
                                            for (;;) {
                                                u32 v112 = (u32)At<u8>((void*)l48, 0x0);
                                                u32 t95 = (u32)((u32)l49 - 0x1u);
                                                At<u8>((void*)l47, 0x0) = (u8)v112;
                                                if ((u32)l49 != 0x1u) {
                                                    u64 nl47 = (u64)((u64)l47 + 0x1);
                                                    u64 nl48 = (u64)((u64)l48 + 0x1);
                                                    u64 nl49 = (u64)t95;
                                                    l47 = nl47;
                                                    l48 = nl48;
                                                    l49 = nl49;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m177 = (u64)((u64)l47 + 0x1);
                                            m178 = (u64)((u64)l48 + 0x1);
                                            m179 = t94;
                                        }
                                        if (!(v58 < 0x8u)) {
                                            u64 l50 = m177;
                                            u64 l51 = m178;
                                            u64 l52 = (u64)m179;
                                            for (;;) {
                                                u32 v113 = (u32)At<u8>((void*)l51, 0x0);
                                                u32 t96 = (u32)((u32)l52 - 0x8u);
                                                At<u8>((void*)l50, 0x0) = (u8)v113;
                                                u32 v114 = (u32)At<u8>((void*)l51, 0x1);
                                                At<u8>((void*)l50, 0x1) = (u8)v114;
                                                u32 v115 = (u32)At<u8>((void*)l51, 0x2);
                                                At<u8>((void*)l50, 0x2) = (u8)v115;
                                                u32 v116 = (u32)At<u8>((void*)l51, 0x3);
                                                At<u8>((void*)l50, 0x3) = (u8)v116;
                                                u32 v117 = (u32)At<u8>((void*)l51, 0x4);
                                                At<u8>((void*)l50, 0x4) = (u8)v117;
                                                u32 v118 = (u32)At<u8>((void*)l51, 0x5);
                                                At<u8>((void*)l50, 0x5) = (u8)v118;
                                                u32 v119 = (u32)At<u8>((void*)l51, 0x6);
                                                At<u8>((void*)l50, 0x6) = (u8)v119;
                                                u32 v120 = (u32)At<u8>((void*)l51, 0x7);
                                                At<u8>((void*)l50, 0x7) = (u8)v120;
                                                if ((u32)l52 != 0x8u) {
                                                    u64 nl50 = (u64)((u64)l50 + 0x8);
                                                    u64 nl51 = (u64)((u64)l51 + 0x8);
                                                    u64 nl52 = (u64)t96;
                                                    l50 = nl50;
                                                    l51 = nl51;
                                                    l52 = nl52;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            u32 v121 = At<u32>((void*)t39, 0x4);
                            u64 t97 = (u64)((u8*)v54) + (v53 << 2);
                            u32 v122 = At<u32>((void*)t97, 0x0);
                            u32 t98 = (u32)(v122 + v121);
                            u64 t99 = (u64)((u8*)v54) + (v53 << 2);
                            At<u32>((void*)t99, 0x0) = t98;
                            u32 v123 = At<u32>((void*)t39, 0x0);
                            u32 v124 = self->mUnk170;
                            u32 t100 = (u32)(v124 + v123);
                            self->mUnk170 = t100;
                            if ((u64)((u64)l18 + 0x1) != (u64)v50) {
                                u64 nl17 = t39;
                                u64 nl18 = (u64)((u64)l18 + 0x1);
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m196 = t39;
                                break;
                            }
                        }
                        m203 = m196;
                    }
                    m204 = m203;
                }
                m206 = m204;
            }
            if ((u64)((u64)l16 + 0x10) == t38) {
                m208 = m206;  // warm 35
                break;
            } else {
                u64 nl15 = m206;
                u64 nl16 = (u64)((u64)l16 + 0x10);
                l15 = nl15;
                l16 = nl16;
                continue;
            }
        }
        m211 = m208;
    }
    u32 v125 = (u32)self->mUnk188;
    u32 t101 = (u32)(v125 | 0x1u);
    self->mUnk188 = (u8)t101;
    return m211;
}
