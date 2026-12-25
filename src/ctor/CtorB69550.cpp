// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u32 Fn_7100B14070(u64, void*, u64, u64) __asm__("Fn_7100B14070");
u64 Fn_7100B14100(u64, u64) __asm__("Fn_7100B14100");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
u32 Fn_ReadMappedEnumA4BE00(void*) __asm__("_Z20ReadMappedEnumA4BE00R12CInputStream");

struct ObjB69550 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u8 mPad68[0x10];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u8 mPad98[0x10];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
};

void Fn_7100B69550(ObjB69550* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B69550");

// 0x7100B69550
void Fn_7100B69550(ObjB69550* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x28) = a2;
    At<u16>(frame, 0x30) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x30);  // cold
        m16 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x0) = (u8*)self + 0x98;
        At<void*>(frame, 0x8) = (u8*)self + 0x48;
        At<void*>(frame, 0x10) = (u8*)self + 0x78;
        At<void*>(frame, 0x18) = (u8*)self + 0x8;
        At<void*>(frame, 0x20) = (u8*)self + 0x28;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0x30);
                m24 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            u32 m45;
            f32 m37;
            f32 m46;
            f32 m38;
            f32 m47;
            f32 m39;
            f32 m48;
            f32 m40;
            f32 m49;
            u32 m44;
            u32 m53;
            u32 m54;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u32 m35;
            u32 m36;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0x30);
                u32 v16 = At<u32>(a1, 0x38);
                if (!(v16 != 0)) {
                    m45 = v15;
                    m37 = r2.f0;
                    m38 = r2.f1;
                    m39 = r2.f2;
                    m40 = r2.f3;
                    m44 = v16;
                    goto tail0;
                }
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m35 = v16;
                m36 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m45 = v19;
                    m37 = m18;
                    m38 = m19;
                    m39 = m20;
                    m40 = m21;
                    m44 = v13;
                    goto tail0;
                }
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m35 = v13;
                m36 = v19;
            }
            m46 = m28;
            m47 = m29;
            m48 = m30;
            m49 = m31;
            m53 = m35;
            m54 = m36;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
                m46 = m37;
                m47 = m38;
                m48 = m39;
                m49 = m40;
                m53 = m44;
                m54 = t6;
            }
            tail1:;
            if ((s32)m27 > (s32)0xE722A086u) {
                if (m27 == 0xE722A087u) {
                    Fn_ReadKeyList1E2D58((frame + 0x30), a1, 0x0);
                    u64 v21 = At<u64>(frame, 0x8);
                    if ((u8*)((frame + 0x30)) == (u8*)v21) {
                        u64 v22 = At<u64>(frame, 0x50);
                        At<u64>(self, 0x68) = v22;
                        u64 v23 = At<u64>(frame, 0x48);
                        u64 v24 = At<u64>(frame, 0x38);
                        u32 v25 = At<u32>(frame, 0x57);
                        At<u32>(self, 0x6F) = v25;
                        if (!((u8*)v24 == (u8*)v23)) {
                            if (!(v23 == 0)) {
                                u64 v26 = At<u64>(G_710182C348, 0x10);
                                u64 v27 = At<u64>(G_710182C348, 0);
                                u64 t7 = (u64)(v23 - v27);
                                u64 t8 = (u64)(t7 >> 17);
                                u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
                                u64 t10 = (u64)((u8*)v26) + t9;
                                u64 v28 = At<u64>((void*)t10, 0x0);
                                u64 v29 = At<u64>(G_710182C368, 0);
                                u64 t11 = (u64)((v28 == 0x0ull) ? v29 : v28);
                                if (!(t11 == 0)) {
                                    u64 v30 = At<u64>((void*)t11, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x30);
                                    ((u64 (*)(u64, u64))v31)(t11, v23);
                                }
                            }
                        }
                    } else {
                        u64 v32 = self->mUnk60;
                        self->mUnk58 = 0x0;
                        if (!(v32 == 0)) {
                            u64 v33 = self->mUnk50;
                            if ((u8*)v33 != (u8*)v32) {
                                u64 v34 = At<u64>(G_710182C348, 0x10);
                                u64 v35 = At<u64>(G_710182C348, 0);
                                u64 t12 = (u64)(v32 - v35);
                                u64 t13 = (u64)(t12 >> 17);
                                u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                                u64 t15 = (u64)((u8*)v34) + t14;
                                u64 v36 = At<u64>((void*)t15, 0x0);
                                u64 v37 = At<u64>(G_710182C368, 0);
                                u64 t16 = (u64)((v36 == 0x0ull) ? v37 : v36);
                                if (!(t16 == 0)) {
                                    u64 v38 = At<u64>((void*)t16, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0x30);
                                    ((u64 (*)(u64, u64))v39)(t16, v32);
                                }
                            }
                        }
                        u64 v40 = At<u64>(frame, 0x30);
                        u64 v41 = At<u64>(frame, 0x38);
                        self->mUnk48 = v40;
                        self->mUnk50 = 0x0;
                        if (v41 != 0) {
                            u64 m103;
                            if (v41 == (u64)(u64)((frame + 0x30))) {
                                u64 v42 = At<u64>(frame, 0x8);
                                m103 = v42;
                            } else {
                                At<void*>(frame, 0x38) = (frame + 0x30);
                                m103 = v41;
                            }
                            self->mUnk50 = m103;
                        } else {
                            At<void*>(frame, 0x38) = (frame + 0x30);
                        }
                        u32 v43 = At<u32>(frame, 0x40);
                        u32 v44 = At<u32>(frame, 0x44);
                        self->mUnk58 = v43;
                        self->mUnk5C = v44;
                        u64 v45 = At<u64>(frame, 0x48);
                        u64 v46 = At<u64>(frame, 0x50);
                        u32 v47 = At<u32>(frame, 0x57);
                        self->mUnk60 = v45;
                        At<u64>(self, 0x68) = v46;
                        At<u32>(self, 0x6F) = v47;
                    }
                } else {
                    if (m27 == 0x5618081Cu) {
                        u32 v48 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x30) = 0x0;
                        u32 m132;
                        u32 m141;
                        u32 m123;
                        if (v48 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                            u32 v49 = At<u32>(frame, 0x30);
                            u32 v50 = At<u32>(a1, 0x38);
                            if (!(v50 != 0)) {
                                m132 = v49;
                                goto tail3;
                            }
                            m123 = v49;
                        } else {
                            u64 v51 = At<u64>(a1, 0x20);
                            u64 v52 = At<u64>(a1, 0x8);
                            u64 t17 = (u64)((u8*)v51) + v52;
                            u32 v53 = At<u32>((void*)t17, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                            u64 v54 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                            if (m53 == 0) {
                                m132 = v53;
                                goto tail3;
                            }
                            m123 = v53;
                        }
                        m141 = m123;
                        goto tail4;
                        tail3:;
                        {
                            u32 t18 = (u32)__builtin_bswap32(m132);
                            m141 = t18;
                        }
                        tail4:;
                        self->mUnkA8 = m141;
                    } else {
                        if (m27 != 0xF33A8450u) {
                            goto tail2;
                        }
                        u32 v55 = self->mUnk18;
                        u64 v56 = At<u64>(frame, 0x18);
                        u64 v57 = At<u64>(frame, 0x28);
                        u32 r7 = Fn_7100B14070(v56, a1, v57, (u64)v55);
                        if (!(r7 == 0)) {
                            u64 l2 = (u64)r7;
                            for (;;) {
                                u32 r8 = Fn_ReadMappedEnumA4BE00(a1);
                                u32 v58 = self->mUnk18;
                                u32 v59 = self->mUnk1C;
                                u32 m148;
                                if ((s32)v58 >= (s32)v59) {
                                    u64 v60 = At<u64>(frame, 0x18);
                                    u32 t19 = (u32)(v59 << 1);
                                    u32 t20 = (u32)((v59 == 0x0u) ? 0x4u : t19);
                                    u64 t21 = (u64)(s32)t20;
                                    Fn_7100B14100(v60, t21);
                                    u32 v61 = self->mUnk18;
                                    m148 = v61;
                                } else {
                                    m148 = v58;
                                }
                                u64 v62 = self->mUnk20;
                                u32 t22 = (u32)(m148 + 0x1u);
                                u32 t23 = (u32)((u32)l2 - 0x1u);
                                self->mUnk18 = t22;
                                u64 t24 = (u64)((u8*)v62) + ((u64)(s32)m148 << 2);
                                At<u32>((void*)t24, 0x0) = r8;
                                if ((u32)l2 != 0x1u) {
                                    l2 = (u64)t23;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                if (m27 == 0xC07D9EB6u) {
                    u32 v63 = self->mUnk38;
                    u64 v64 = At<u64>(frame, 0x20);
                    u64 v65 = At<u64>(frame, 0x28);
                    u32 r10 = Fn_7100B14070(v64, a1, v65, (u64)v63);
                    if (!(r10 == 0)) {
                        u64 l3 = (u64)r10;
                        for (;;) {
                            u32 r11 = Fn_ReadMappedEnumA4BE00(a1);
                            u32 v66 = self->mUnk38;
                            u32 v67 = self->mUnk3C;
                            u32 m201;
                            if ((s32)v66 >= (s32)v67) {
                                u64 v68 = At<u64>(frame, 0x20);
                                u32 t25 = (u32)(v67 << 1);
                                u32 t26 = (u32)((v67 == 0x0u) ? 0x4u : t25);
                                u64 t27 = (u64)(s32)t26;
                                Fn_7100B14100(v68, t27);
                                u32 v69 = self->mUnk38;
                                m201 = v69;
                            } else {
                                m201 = v66;
                            }
                            u64 v70 = self->mUnk40;
                            u32 t28 = (u32)(m201 + 0x1u);
                            u32 t29 = (u32)((u32)l3 - 0x1u);
                            self->mUnk38 = t28;
                            u64 t30 = (u64)((u8*)v70) + ((u64)(s32)m201 << 2);
                            At<u32>((void*)t30, 0x0) = r11;
                            if ((u32)l3 != 0x1u) {
                                l3 = (u64)t29;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                } else {
                    if (m27 == 0xC12573C3u) {
                        u32 v71 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x30) = 0x0;
                        u32 m242;
                        u32 m251;
                        u32 m233;
                        if (v71 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0, m46, m47, m48, m49, 0.0f, 0.0f, 0.0f, 0.0f);
                            u32 v72 = At<u32>(frame, 0x30);
                            u32 v73 = At<u32>(a1, 0x38);
                            if (!(v73 != 0)) {
                                m242 = v72;
                                goto tail5;
                            }
                            m233 = v72;
                        } else {
                            u64 v74 = At<u64>(a1, 0x20);
                            u64 v75 = At<u64>(a1, 0x8);
                            u64 t31 = (u64)((u8*)v74) + v75;
                            u32 v76 = At<u32>((void*)t31, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
                            u64 v77 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
                            if (m53 == 0) {
                                m242 = v76;
                                goto tail5;
                            }
                            m233 = v76;
                        }
                        m251 = m233;
                        goto tail6;
                        tail5:;
                        {
                            u32 t32 = (u32)__builtin_bswap32(m242);
                            m251 = t32;
                        }
                        tail6:;
                        self->mUnkAC = m251;
                    } else {
                        if (m27 != 0xD4AA26B4u) {
                            goto tail2;
                        }
                        Fn_ReadKeyList1E2D58((frame + 0x30), a1, 0x0);
                        u64 v78 = At<u64>(frame, 0x10);
                        if ((u8*)((frame + 0x30)) == (u8*)v78) {
                            u64 v79 = At<u64>(frame, 0x50);
                            u64 v80 = At<u64>(frame, 0x0);
                            At<u64>((void*)v80, 0x0) = v79;
                            u32 v81 = At<u32>(frame, 0x57);
                            u64 v82 = At<u64>(frame, 0x48);
                            u64 v83 = At<u64>(frame, 0x38);
                            At<u32>((void*)v80, 0x7) = v81;
                            if (!((u8*)v83 == (u8*)v82)) {
                                if (!(v82 == 0)) {
                                    u64 v84 = At<u64>(G_710182C348, 0x10);
                                    u64 v85 = At<u64>(G_710182C348, 0);
                                    u64 t33 = (u64)(v82 - v85);
                                    u64 t34 = (u64)(t33 >> 17);
                                    u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);
                                    u64 t36 = (u64)((u8*)v84) + t35;
                                    u64 v86 = At<u64>((void*)t36, 0x0);
                                    u64 v87 = At<u64>(G_710182C368, 0);
                                    u64 t37 = (u64)((v86 == 0x0ull) ? v87 : v86);
                                    if (!(t37 == 0)) {
                                        u64 v88 = At<u64>((void*)t37, 0x0);
                                        u64 v89 = At<u64>((void*)v88, 0x30);
                                        ((u64 (*)(u64, u64))v89)(t37, v82);
                                    }
                                }
                            }
                        } else {
                            u64 v90 = self->mUnk90;
                            self->mUnk88 = 0x0;
                            if (!(v90 == 0)) {
                                u64 v91 = self->mUnk80;
                                if ((u8*)v91 != (u8*)v90) {
                                    u64 v92 = At<u64>(G_710182C348, 0x10);
                                    u64 v93 = At<u64>(G_710182C348, 0);
                                    u64 t38 = (u64)(v90 - v93);
                                    u64 t39 = (u64)(t38 >> 17);
                                    u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
                                    u64 t41 = (u64)((u8*)v92) + t40;
                                    u64 v94 = At<u64>((void*)t41, 0x0);
                                    u64 v95 = At<u64>(G_710182C368, 0);
                                    u64 t42 = (u64)((v94 == 0x0ull) ? v95 : v94);
                                    if (!(t42 == 0)) {
                                        u64 v96 = At<u64>((void*)t42, 0x0);
                                        u64 v97 = At<u64>((void*)v96, 0x30);
                                        ((u64 (*)(u64, u64))v97)(t42, v90);
                                    }
                                }
                            }
                            u64 v98 = At<u64>(frame, 0x30);
                            u64 v99 = At<u64>(frame, 0x38);
                            self->mUnk78 = v98;
                            self->mUnk80 = 0x0;
                            if (v99 != 0) {
                                u64 m303;
                                if (v99 == (u64)(u64)((frame + 0x30))) {
                                    u64 v100 = At<u64>(frame, 0x10);
                                    m303 = v100;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                    m303 = v99;
                                }
                                self->mUnk80 = m303;
                            } else {
                                At<void*>(frame, 0x38) = (frame + 0x30);
                            }
                            u32 v101 = At<u32>(frame, 0x40);
                            u32 v102 = At<u32>(frame, 0x44);
                            self->mUnk88 = v101;
                            self->mUnk8C = v102;
                            u64 v103 = At<u64>(frame, 0x48);
                            u64 v104 = At<u64>(frame, 0x50);
                            u64 v105 = At<u64>(frame, 0x0);
                            u32 v106 = At<u32>(frame, 0x57);
                            self->mUnk90 = v103;
                            At<u64>((void*)v105, 0x0) = v104;
                            At<u32>((void*)v105, 0x7) = v106;
                        }
                    }
                }
            }
            goto tail7;
            tail2:;
            {
                u64 v107 = At<u64>(a1, 0x8);
                u64 m364;
                if (m54 == 0) {
                    m364 = v107;
                    goto tail8;
                }
                {
                    u64 v108 = At<u64>(a1, 0x10);
                    u64 l4 = (u64)m54;
                    u64 l5 = v107;
                    for (;;) {
                        u64 t43 = (u64)(v108 - l5);
                        u64 t44 = (u64)((l4 < t43) ? l4 : t43);
                        if (t44 == 0) {
                            u64 v109 = At<u64>(a1, 0x0);
                            u64 v110 = At<u64>((void*)v109, 0x20);
                            u32 r17 = ((u32 (*)(void*, u64))v110)(a1, l4);
                            if (((r17 >> 0) & 1) != 0) {
                                m364 = l5;
                                goto tail8;
                            } else {
                                break;
                            }
                        } else {
                            u64 t45 = (u64)(t44 + l5);
                            u64 t46 = (u64)(l4 - t44);
                            if ((u8*)l4 != (u8*)t44) {
                                u64 nl4 = t46;
                                u64 nl5 = t45;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m364 = t45;
                                goto tail8;
                            }
                        }
                    }
                    goto tail9;
                }
                tail8:;
                {
                    u64 v111 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m364;
                    u64 t47 = (u64)(v111 + (u64)m54);
                    At<u64>(a1, 0x30) = t47;
                }
                tail9:;
            }
            tail7:;
            u32 t48 = (u32)((u32)l1 + 0x1u);
            if (t48 != t2) {
                u64 nl1 = (u64)t48;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
