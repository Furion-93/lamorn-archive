// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_7100427BC4(void*, void*, void*) __asm__("Fn_7100427BC4");
u64 Fn_710053C19C(u64) __asm__("Fn_710053C19C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Init427A30(u64, u64) __asm__("_Z10Init427A30P9Obj427A30m");
u64 Fn_Init42AB60(u64, void*, void*) __asm__("_Z10Init42AB60P9Obj42AB60PhS1_mmmmmffffffff");
Pair2 Fn_ReadProps42786C(u64, void*, void*) __asm__("_Z15ReadProps42786CP11Props42786CR12CInputStreamRK14LooseDataScope");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj4273EC {
    u8 mPad0[0x168];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
};

void Fn_71004273EC(Obj4273EC* self, u8* a1, u8* a2) __asm__("Fn_71004273EC");

// 0x71004273EC
void Fn_71004273EC(Obj4273EC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x30);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    At<u32>(frame, 0x1C) = t2;
    if (!(t2 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x188;
        At<void*>(frame, 0x10) = (u8*)self + 0x168;
        At<void*>(frame, 0x0) = (frame + 0x40);
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x30);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x30);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v15;
                m11 = v16;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v19;
                m11 = v13;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            if (m9 == 0xE45AC5F3u) {
                u64 v21 = At<u64>(frame, 0x8);
                Fn_Init42AB60(v21, a1, a2);
            } else {
                if (m9 != 0x2C6B9E0Eu) {
                    if (m9 != 0x172EC9F3u) {
                        Fn_CInputStream_Skip(a1, (u64)t7);
                    } else {
                        u32 v22 = self->mUnk178;
                        At<u32>(frame, 0x30) = 0x0;
                        u32 v23 = (u32)At<u8>(a1, 0x29);
                        u32 m16;
                        u32 m15;
                        if (v23 == 0) {
                            Pair2 p5 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                            u64 y5 = p5.y;
                            u32 v24 = At<u32>(frame, 0x30);
                            u32 v25 = At<u32>(a1, 0x38);
                            m16 = v25;
                            m15 = v24;
                        } else {
                            u64 v26 = At<u64>(a1, 0x20);
                            u64 v27 = At<u64>(a1, 0x8);
                            u64 t8 = (u64)((u8*)v26) + v27;
                            u32 v28 = At<u32>((void*)t8, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                            u64 v29 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                            m16 = m11;
                            m15 = v28;
                        }
                        u32 m17;
                        if (m16 == 0) {
                            u32 t9 = (u32)__builtin_bswap32(m15);
                            m17 = t9;
                        } else {
                            m17 = m15;
                        }
                        void* m51;
                        if (m17 == v22) {
                            m51 = a2;
                        } else {
                            u64 v30 = At<u64>(a2, 0x0);
                            u64 v31 = self->mUnk180;
                            At<u64>(frame, 0x20) = v30;
                            At<void*>(frame, 0x28) = (frame + 0x20);
                            u64 v32 = At<u64>(frame, 0x10);
                            At<u64>(frame, 0x30) = v30;
                            At<u64>(frame, 0x38) = 0x0;
                            u32 v33 = self->mUnk178;
                            u64 v34 = At<u64>(frame, 0x0);
                            At<u64>((void*)v34, 0x0) = 0x0;
                            At<u64>((void*)v34, 0x8) = 0x0;
                            u32 m38;
                            u64 m37;
                            if ((u64)(u64)((frame + 0x30)) == v32) {
                                m38 = v33;
                                m37 = v31;
                            } else {
                                u64 m26;
                                if (v33 != 0) {
                                    u64 t10 = (u64)(s32)v33;
                                    u64 t11 = (u64)(t10 + (t10 << 1));
                                    u64 t12 = (u64)(t11 << 7);
                                    u64 l3 = (u64)(u64)(u8*)v31 + 0x18;
                                    u64 l4 = t12;
                                    for (;;) {
                                        Fn_710053C19C(l3);
                                        u64 t13 = (u64)(l4 - 0x180ull);
                                        if (l4 != 0x180ull) {
                                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x180;
                                            u64 nl4 = t13;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v35 = self->mUnk180;
                                    m26 = v35;
                                } else {
                                    m26 = v31;
                                }
                                self->mUnk178 = 0x0;
                                if (!(m26 == 0)) {
                                    u64 v36 = self->mUnk170;
                                    if (v36 != m26) {
                                        u64 v37 = At<u64>(G_710182C348, 0x10);
                                        u64 v38 = At<u64>(G_710182C348, 0);
                                        u64 t14 = (u64)(m26 - v38);
                                        u64 t15 = (u64)(t14 >> 17);
                                        u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
                                        u64 t17 = (u64)((u8*)v37) + t16;
                                        u64 v39 = At<u64>((void*)t17, 0x0);
                                        u64 v40 = At<u64>(G_710182C348, 0x20);
                                        u64 t18 = (u64)((v39 == 0x0ull) ? v40 : v39);
                                        if (!(t18 == 0)) {
                                            u64 v41 = At<u64>((void*)t18, 0x0);
                                            u64 v42 = At<u64>((void*)v41, 0x30);
                                            ((u64 (*)(u64, u64))v42)(t18, m26);
                                        }
                                    }
                                }
                                u64 v43 = At<u64>(frame, 0x30);
                                u64 v44 = At<u64>(frame, 0x38);
                                self->mUnk168 = v43;
                                self->mUnk170 = 0x0;
                                if (v44 != 0) {
                                    u64 m34;
                                    if (v44 == (u64)(u64)((frame + 0x30))) {
                                        u64 v45 = At<u64>(frame, 0x10);
                                        m34 = v45;
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        m34 = v44;
                                    }
                                    self->mUnk170 = m34;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                }
                                u32 v46 = At<u32>(frame, 0x40);
                                u32 v47 = At<u32>(frame, 0x44);
                                self->mUnk178 = v46;
                                u64 v48 = At<u64>(frame, 0x48);
                                self->mUnk17C = v47;
                                self->mUnk180 = v48;
                                m38 = v46;
                                m37 = v48;
                            }
                            if (m38 != 0) {
                                u64 t19 = (u64)(s32)m38;
                                u64 t20 = (u64)(t19 + (t19 << 1));
                                u64 t21 = (u64)(t20 << 7);
                                u64 l6 = (u64)(u64)(u8*)m37 + 0x18;
                                u64 l7 = t21;
                                for (;;) {
                                    Fn_710053C19C(l6);
                                    u64 t22 = (u64)(l7 - 0x180ull);
                                    if (l7 == 0x180ull) {
                                        break;
                                    } else {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x180;
                                        u64 nl7 = t22;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                            u64 v49 = At<u64>(frame, 0x10);
                            self->mUnk178 = 0x0;
                            Pair2 p9 = Fn_Init427A30(v49, (u64)m17);
                            u64 y9 = p9.y;
                            m51 = a2;
                        }
                        if (!(m17 == 0)) {
                            u64 l10 = (u64)m17;
                            for (;;) {
                                u32 v50 = self->mUnk178;
                                u32 v51 = self->mUnk17C;
                                u32 m54;
                                if ((s32)v50 >= (s32)v51) {
                                    u64 v52 = At<u64>(frame, 0x10);
                                    u32 t23 = (u32)(v51 << 1);
                                    u32 t24 = (u32)((v51 == 0x0u) ? 0x4u : t23);
                                    u64 t25 = (u64)(s32)t24;
                                    Fn_Init427A30(v52, t25);
                                    u32 v53 = self->mUnk178;
                                    m54 = v53;
                                } else {
                                    m54 = v50;
                                }
                                u64 v54 = self->mUnk180;
                                u32 t26 = (u32)(m54 + 0x1u);
                                self->mUnk178 = t26;
                                u64 v55 = At<u64>(G_71013CB294, 0);
                                u64 v56 = At<u64>(G_71013CB294, 0x8);
                                u64 t27 = (u64)(v54 + (u64)(s64)(s32)m54 * (u64)(s64)(s32)0x180u);
                                u32 v57 = At<u32>(G_71013CB294, 0x10);
                                At<u64>((void*)t27, 0x0) = v55;
                                At<u64>((void*)t27, 0x8) = v56;
                                u64 t28 = (u64)(t27 + 0x58ull);
                                u64 t29 = (u64)(t27 + 0x84ull);
                                At<u32>((void*)t27, 0x10) = v57;
                                u64 v58 = At<u64>(G_71013CB294, 0);
                                u64 v59 = At<u64>(G_71013CB294, 0x8);
                                u32 v60 = At<u32>(G_71013CB294, 0x10);
                                At<u32>((void*)t27, 0x28) = v60;
                                At<u64>((void*)t27, 0x18) = v58;
                                At<u64>((void*)t27, 0x20) = v59;
                                u64 v61 = At<u64>(G_71013CB294, 0);
                                u64 v62 = At<u64>(G_71013CB294, 0x8);
                                u32 v63 = At<u32>(G_71013CB294, 0x10);
                                At<u64>((void*)t27, 0x40) = 0x3F800000;
                                At<u32>((void*)t27, 0x48) = 0x0;
                                At<u32>((void*)t27, 0x4D) = 0x0;
                                At<u8>((void*)t27, 0x4C) = 0x1;
                                At<u32>((void*)t27, 0x3C) = v63;
                                At<u64>((void*)t27, 0x34) = v62;
                                At<u64>((void*)t27, 0x2C) = v61;
                                Fn_memset(t28, 0x0, 0x118);
                                u64 t30 = (u64)(t27 + 0x12Cull);
                                At<u64>((void*)t27, 0x118) = t29;
                                At<u64>((void*)t27, 0x150) = 0x0;
                                At<u64>((void*)t27, 0x158) = 0x0;
                                At<u64>((void*)t27, 0x160) = t30;
                                At<u64>((void*)t27, 0x170) = 0x0;
                                At<u64>((void*)t27, 0x178) = 0x0;
                                u64 v64 = self->mUnk180;
                                u64 v65 = (u64)(s32)self->mUnk178;
                                u64 t31 = (u64)(v64 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x180u);
                                u64 t32 = (u64)(t31 - 0x180ull);
                                Pair2 p12 = Fn_ReadProps42786C(t32, a1, m51);
                                u64 y12 = p12.y;
                                u32 t33 = (u32)((u32)l10 - 0x1u);
                                if ((u32)l10 != 0x1u) {
                                    u64 nl10 = (u64)t33;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    Fn_7100427BC4(self, a1, a2);
                }
            }
            u32 v66 = At<u32>(frame, 0x1C);
            u32 t34 = (u32)((u32)l1 + 0x1u);
            if (t34 != v66) {
                u64 nl1 = (u64)t34;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
