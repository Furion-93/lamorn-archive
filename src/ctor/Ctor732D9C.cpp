// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
void Fn_710013FF44(u64, void*) __asm__("Fn_710013FF44");
u64 Fn_710029F348(u64) __asm__("Fn_710029F348");
u64 Fn_71006BAB18(void*, void*, u32) __asm__("Fn_71006BAB18");
u64 Fn_7100733288(void*, void*) __asm__("Fn_7100733288");
void Fn_710073336C(void*, u64) __asm__("Fn_710073336C");
u64 Fn_71007334A4(void*, u64, u32, void*, void*) __asm__("Fn_71007334A4");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");
f32 Fn_powf(u64, u64, f32, f32) __asm__("powf");

struct Obj732D9C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x144];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u32 mUnk1A8;  // 0x1A8
};

u64 Init732D9C(Obj732D9C* self, u64 a1, f32 f0);

// 0x7100732D9C
u64 Init732D9C(Obj732D9C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x1E0];
    u64 v0 = self->mUnk10;
    At<u64>(frame, 0x168) = a1;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m9;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
                m0 = r0;
            } else {
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m4 = m0;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m9 = m4;
    } else {
        m9 = (u64)(u64)self;
    }
    u64 v6 = self->mUnk30;
    u64 v7 = (u64)(s32)self->mUnk188;
    u64 m21;
    if ((u32)v7 != 0) {
        u64 v8 = self->mUnk190;
        u64 t1 = (u64)(v7 << 8);
        u64 t2 = (u64)(t1 - (v7 << 5));
        u64 l5 = m9;
        u64 l6 = t2;
        u64 l7 = (u64)((u64)v8 + 0x70);
        for (;;) {
            Fn_710029F348((u64)((u64)l7 + 0x38));
            u64 r2 = Fn_710029F348(l7);
            u64 t3 = (u64)(l6 - 0xE0ull);
            if (l6 == 0xE0ull) {
                break;
            } else {
                u64 nl5 = r2;
                u64 nl6 = t3;
                u64 nl7 = (u64)((u64)l7 + 0xE0);
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m21 = (u64)((u64)l7 + 0xE0);
    } else {
        m21 = v0;
    }
    self->mUnk188 = 0x0;
    u64 v9 = (u64)(s32)At<u32>((void*)v6, 0x160);
    Fn_710073336C((u8*)self + 0x188, v9);
    u64 v10 = (u64)(s32)At<u32>((void*)v6, 0x160);
    u32 m83;
    if ((u32)v10 == 0) {
        m83 = 0x14;
    } else {
        u64 v11 = At<u64>((void*)v6, 0x168);
        u64 t4 = (u64)(v11 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0xD0u);
        At<u64>(frame, 0x0) = t4;
        At<void*>(frame, 0x8) = (frame + 0x80);
        f32 v12 = G_71013BEA00;
        u64 l8 = 0x14;
        u64 l9 = m21;
        u64 l10 = v11;
        for (;;) {
            u32 v13 = At<u32>((void*)l10, 0x10);
            u64 v14 = At<u64>((void*)l10, 0x0);
            u64 v15 = At<u64>((void*)l10, 0x8);
            At<u32>(frame, 0x20) = v13;
            At<u32>(frame, 0x24) = (u32)l8;
            u32 v16 = (u32)At<u8>((void*)l10, 0xC8);
            u64 v17 = At<u64>(frame, 0x8);
            f32 v18 = At<f32>((void*)l10, 0x14);
            At<u64>(frame, 0x10) = v14;
            At<u64>(frame, 0x18) = v15;
            At<f32>(frame, 0x28) = v18;
            f32 v19 = At<f32>((void*)l10, 0x18);
            At<f32>(frame, 0x2C) = v19;
            f32 v20 = At<f32>((void*)l10, 0x1C);
            At<f32>(frame, 0x30) = v20;
            f32 v21 = At<f32>((void*)l10, 0x20);
            At<f32>(frame, 0x34) = v21;
            f32 v22 = At<f32>((void*)l10, 0x24);
            At<f32>(frame, 0x38) = v22;
            f32 v23 = At<f32>((void*)l10, 0x28);
            At<f32>(frame, 0x3C) = v23;
            f32 v24 = At<f32>((void*)l10, 0x2C);
            At<f32>(frame, 0x40) = v24;
            f32 v25 = At<f32>((void*)l10, 0x30);
            At<f32>(frame, 0x44) = v25;
            f32 v26 = At<f32>((void*)l10, 0x34);
            At<f32>(frame, 0x48) = v26;
            f32 v27 = At<f32>((void*)l10, 0x38);
            At<f32>(frame, 0x4C) = v27;
            f32 v28 = At<f32>((void*)l10, 0x3C);
            At<f32>(frame, 0x50) = v28;
            f32 v29 = At<f32>((void*)l10, 0x40);
            At<f32>(frame, 0x54) = v29;
            f32 v30 = At<f32>((void*)l10, 0x44);
            At<f32>(frame, 0x58) = v30;
            f32 v31 = At<f32>((void*)l10, 0x48);
            At<f32>(frame, 0x5C) = v31;
            f32 v32 = At<f32>((void*)l10, 0x4C);
            At<f32>(frame, 0x60) = v32;
            f32 v33 = At<f32>((void*)l10, 0x50);
            At<f32>(frame, 0x64) = v33;
            f32 v34 = At<f32>((void*)l10, 0x54);
            At<f32>(frame, 0x68) = v34;
            f32 v35 = At<f32>((void*)l10, 0x58);
            At<f32>(frame, 0x6C) = v35;
            f32 v36 = At<f32>((void*)l10, 0x5C);
            At<f32>(frame, 0x70) = v36;
            f32 v37 = At<f32>((void*)l10, 0xCC);
            f32 v38 = At<f32>((void*)l10, 0x60);
            At<u8>(frame, 0x7C) = (u8)v16;
            At<f32>(frame, 0x74) = v38;
            At<f32>(frame, 0x78) = v37;
            Fn_710013FF44(v17, (u8*)l10 + 0x68);
            At<u8>(frame, 0xB0) = (u8)v16;
            u32 v39 = (u32)At<u8>((void*)l10, 0xC8);
            Fn_710013FF44((u64)(u64)(frame + 0xB8), (u8*)l10 + 0x98);
            At<u8>(frame, 0xE8) = (u8)v39;
            u64 r6 = Fn_7100733288((u8*)self + 0x188, (frame + 0x10));
            u64 v40 = At<u64>(frame, 0xD0);
            u64 v41 = At<u64>(frame, 0xC0);
            u64 m38;
            if (v41 != v40) {
                u64 m32;
                if (v40 == 0) {
                    m32 = r6;
                } else {
                    u64 v42 = At<u64>(G_710182C348, 0x10);
                    u64 v43 = At<u64>(G_710182C348, 0);
                    u64 t5 = (u64)(v40 - v43);
                    u64 t6 = (u64)(t5 >> 17);
                    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                    u64 t8 = (u64)((u8*)v42) + t7;
                    u64 v44 = At<u64>((void*)t8, 0x0);
                    u64 v45 = At<u64>(G_710182C348, 0x20);
                    u64 t9 = (u64)((v44 == 0x0ull) ? v45 : v44);
                    u64 m26;
                    if (t9 == 0) {
                        m26 = t9;
                    } else {
                        u64 v46 = At<u64>((void*)t9, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x30);
                        u64 r7 = ((u64 (*)(u64, u64))v47)(t9, v40);
                        m26 = r7;
                    }
                    m32 = m26;
                }
                m38 = m32;
            } else {
                At<void*>(frame, 0xC0) = (frame + 0xB8);
                m38 = r6;
            }
            u64 v48 = At<u64>(frame, 0x98);
            u64 m56;
            if (v48 == 0) {
                m56 = m38;
            } else {
                u64 v49 = At<u64>(frame, 0x88);
                u64 m50;
                if (v49 != v48) {
                    u64 v50 = At<u64>(G_710182C348, 0x10);
                    u64 v51 = At<u64>(G_710182C348, 0);
                    u64 t10 = (u64)(v48 - v51);
                    u64 t11 = (u64)(t10 >> 17);
                    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
                    u64 t13 = (u64)((u8*)v50) + t12;
                    u64 v52 = At<u64>((void*)t13, 0x0);
                    u64 v53 = At<u64>(G_710182C348, 0x20);
                    u64 t14 = (u64)((v52 == 0x0ull) ? v53 : v52);
                    u64 m44;
                    if (t14 == 0) {
                        m44 = t14;
                    } else {
                        u64 v54 = At<u64>((void*)t14, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x30);
                        u64 r8 = ((u64 (*)(u64, u64))v55)(t14, v48);
                        m44 = r8;
                    }
                    m50 = m44;
                } else {
                    m50 = m38;
                }
                m56 = m50;
            }
            u64 v56 = self->mUnk190;
            u64 v57 = (u64)(s32)self->mUnk188;
            u64 t15 = (u64)(v56 + (u64)(s64)(s32)(u32)v57 * (u64)(s64)(s32)0xE0u);
            u64 v58 = (u64)(s32)At<u32>((void*)t15, -0xCC);
            u64 m73;
            if ((u32)v58 == 0) {
                m73 = l9;
            } else {
                u64 t16 = (u64)(t15 - 0xC8ull);
                u64 t17 = (u64)(v58 << 2);
                u64 m68;
                u64 l11 = m56;
                u64 l12 = t16;
                u64 l13 = t17;
                for (;;) {
                    f32 v59 = At<f32>((void*)l12, 0x0);
                    f32 m62;
                    u64 m64;
                    if (v59 >= 0.0f) {
                        m62 = 1.0f;
                        m64 = l11;
                    } else {
                        f32 m58;
                        u64 m61;
                        if (!(v59 <= -95.0f)) {
                            f32 t18 = v59 * v12;
                            f32 r9 = Fn_powf(l11, JUNK_X(1), 10.0f, t18);
                            u64 xj9_0 = JUNK_X(0);
                            m58 = r9;
                            m61 = xj9_0;
                        } else {
                            m58 = 0.0f;
                            m61 = l11;
                        }
                        m62 = m58;
                        m64 = m61;
                    }
                    u64 t19 = (u64)(l13 - 0x4ull);
                    At<f32>((void*)l12, 0x0) = m62;
                    if (l13 != 0x4ull) {
                        u64 nl11 = m64;
                        u64 nl12 = (u64)((u64)l12 + 0x4);
                        u64 nl13 = t19;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m68 = t19;
                        break;
                    }
                }
                m73 = m68;
            }
            u64 v60 = At<u64>(frame, 0x0);
            if ((u64)((u64)l10 + 0xD0) != v60) {
                u64 nl8 = (u64)(u32)l8;
                u64 nl9 = m73;
                u64 nl10 = (u64)((u64)l10 + 0xD0);
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
        m83 = (u32)l8;
    }
    u64 v61 = At<u64>((void*)v6, 0x8);
    At<u64>(frame, 0x14) = v61;
    u64 v62 = At<u64>((void*)v6, 0x10);
    At<u64>(frame, 0x1C) = v62;
    u64 v63 = At<u64>((void*)v6, 0x18);
    At<u64>(frame, 0x24) = v63;
    u64 v64 = At<u64>((void*)v6, 0x20);
    At<u64>(frame, 0x2C) = v64;
    u64 v65 = At<u64>((void*)v6, 0x28);
    At<u64>(frame, 0x34) = v65;
    u64 v66 = At<u64>((void*)v6, 0x30);
    At<u64>(frame, 0x3C) = v66;
    u64 v67 = At<u64>((void*)v6, 0x40);
    At<u64>(frame, 0x4C) = v67;
    u64 v68 = At<u64>((void*)v6, 0x38);
    At<u64>(frame, 0x44) = v68;
    u64 v69 = At<u64>((void*)v6, 0x48);
    u64 v70 = At<u64>((void*)v6, 0x50);
    At<u64>(frame, 0x5C) = v70;
    At<u64>(frame, 0x54) = v69;
    u64 v71 = At<u64>((void*)v6, 0x60);
    At<u64>(frame, 0x6C) = v71;
    u64 v72 = At<u64>((void*)v6, 0x58);
    At<u64>(frame, 0x64) = v72;
    u64 v73 = At<u64>((void*)v6, 0x70);
    At<u64>(frame, 0x7C) = v73;
    u64 v74 = At<u64>((void*)v6, 0x68);
    At<u64>(frame, 0x74) = v74;
    u64 v75 = At<u64>((void*)v6, 0x80);
    At<u64>(frame, 0x8C) = v75;
    u64 v76 = At<u64>((void*)v6, 0x78);
    At<u64>(frame, 0x84) = v76;
    u64 v77 = At<u64>((void*)v6, 0x90);
    At<u64>(frame, 0x9C) = v77;
    u64 v78 = At<u64>((void*)v6, 0x88);
    At<u64>(frame, 0x94) = v78;
    u64 v79 = At<u64>((void*)v6, 0x98);
    u64 v80 = At<u64>((void*)v6, 0xA0);
    At<u64>(frame, 0xAC) = v80;
    At<u64>(frame, 0xA4) = v79;
    u64 v81 = At<u64>((void*)v6, 0xA8);
    u64 v82 = At<u64>((void*)v6, 0xB0);
    At<u64>(frame, 0xBC) = v82;
    At<u64>(frame, 0xB4) = v81;
    u64 v83 = At<u64>((void*)v6, 0xB8);
    u64 v84 = At<u64>((void*)v6, 0xC0);
    At<u64>(frame, 0xCC) = v84;
    At<u64>(frame, 0xC4) = v83;
    u64 v85 = At<u64>((void*)v6, 0xC8);
    u64 v86 = At<u64>((void*)v6, 0xD0);
    At<u64>(frame, 0xDC) = v86;
    At<u64>(frame, 0xD4) = v85;
    u64 v87 = At<u64>((void*)v6, 0xD8);
    u64 v88 = At<u64>((void*)v6, 0xE0);
    At<u64>(frame, 0xEC) = v88;
    At<u64>(frame, 0xE4) = v87;
    u64 v89 = At<u64>((void*)v6, 0xE8);
    u64 v90 = At<u64>((void*)v6, 0xF0);
    At<u64>(frame, 0xFC) = v90;
    At<u64>(frame, 0xF4) = v89;
    u64 v91 = At<u64>((void*)v6, 0xF8);
    u64 v92 = At<u64>((void*)v6, 0x100);
    At<u64>(frame, 0x10C) = v92;
    At<u64>(frame, 0x104) = v91;
    u64 v93 = At<u64>((void*)v6, 0x108);
    u64 v94 = At<u64>((void*)v6, 0x110);
    At<u64>(frame, 0x114) = v93;
    At<u64>(frame, 0x11C) = v94;
    u64 v95 = At<u64>((void*)v6, 0x118);
    u64 v96 = At<u64>((void*)v6, 0x120);
    At<u64>(frame, 0x124) = v95;
    At<u64>(frame, 0x12C) = v96;
    u64 v97 = At<u64>((void*)v6, 0x128);
    u64 v98 = At<u64>((void*)v6, 0x130);
    At<u64>(frame, 0x134) = v97;
    At<u64>(frame, 0x13C) = v98;
    u64 v99 = At<u64>((void*)v6, 0x138);
    u64 v100 = At<u64>((void*)v6, 0x140);
    self->mUnk40 = m83;
    At<u64>(frame, 0x144) = v99;
    At<u64>(frame, 0x14C) = v100;
    Fn_memcpy((u8*)self + 0x44, (frame + 0x14), 0x140);
    u32 v101 = At<u32>((void*)v6, 0x148);
    self->mUnk1A8 = v101;
    u64 v102 = At<u64>(frame, 0x168);
    u64 v103 = At<u64>((void*)v6, 0x170);
    u64 v104 = At<u64>((void*)v6, 0x178);
    self->mUnk198 = v103;
    self->mUnk1A0 = v104;
    u64 t20 = (u64)((u8*)v102) + 0x6F0268ull;
    u64 v105 = At<u64>((void*)t20, 0x0);
    if (v105 == 0) {
        return Fn_71006BAB18((u8*)v102 + 0x38, self, 0x0);
    } else {
        u64 v106 = At<u64>((void*)v105, 0x778);
        if (v106 == 0) {
            return Fn_71006BAB18((u8*)v102 + 0x38, self, 0x0);
        } else {
            u64 v107 = self->mUnk20;
            u32 v108 = self->mUnk18;
            u64 v109 = At<u64>((void*)v107, 0x90);
            return Fn_71007334A4((u8*)v106 + 0x28, v102, (u64)v108, (u8*)v109 + 0x10, (u8*)self + 0x40);
        }
    }
}
