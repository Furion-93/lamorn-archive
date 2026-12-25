// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_71003A2C08(u64, void*) __asm__("Fn_71003A2C08");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_Init4B83B0(void*, void*, void*, u32, u32, u32, u32) __asm__("_Z10Init4B83B0P9Obj4B83B0mPhjjjj") NOCAPTURE;
void Fn_ReadU32x4(u64, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");
void Fn_ReadVector3(u64, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4B7BEC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void Init4B7BEC(Obj4B7BEC* self, u8* a1, u8* a2);

// 0x71004B7BEC
void Init4B7BEC(Obj4B7BEC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    self->mUnk28 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    At<u64>(self, 0x0) = 0x0;
    At<u16>(frame, 0x8) = 0x0;
    self->mUnk08 = 0x0;
    At<u64>(self, 0x10) = 0x0;
    u32 v0 = (u32)At<u8>(a2, 0x29);
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a2, (frame + 0x8), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x8);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a2, 0x20);
        u64 v3 = At<u64>(a2, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a2, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a2, 0x38);
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
        m7 = t1;
    } else {
        m7 = m6;
    }
    u32 v7 = (u32)At<u8>(a2, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m15;
    u32 m14;
    if (v7 == 0) {
        Fn_CInputStream_Read(a2, (frame + 0x8), 0x2, 0x0);
        u32 v8 = (u32)At<u16>(frame, 0x8);
        u32 v9 = At<u32>(a2, 0x38);
        m15 = v9;
        m14 = v8;
    } else {
        u64 v10 = At<u64>(a2, 0x20);
        u64 v11 = At<u64>(a2, 0x8);
        u64 t2 = (u64)((u8*)v10) + v11;
        u32 v12 = (u32)At<u16>((void*)t2, 0x0);
        At<void*>(a2, 0x8) = (u8*)v11 + 0x2;
        u64 v13 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v13 + 0x2;
        m15 = v6;
        m14 = v12;
    }
    u32 m16;
    if (m15 == 0) {
        u32 t3 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
        m16 = t3;
    } else {
        m16 = m14;
    }
    u32 v14 = (u32)At<u8>(a2, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m24;
    u32 m23;
    if (v14 == 0) {
        Fn_CInputStream_Read(a2, (frame + 0x8), 0x2, 0x0);
        u32 v15 = (u32)At<u16>(frame, 0x8);
        u32 v16 = At<u32>(a2, 0x38);
        m24 = v16;
        m23 = v15;
    } else {
        u64 v17 = At<u64>(a2, 0x20);
        u64 v18 = At<u64>(a2, 0x8);
        u64 t4 = (u64)((u8*)v17) + v18;
        u32 v19 = (u32)At<u16>((void*)t4, 0x0);
        At<void*>(a2, 0x8) = (u8*)v18 + 0x2;
        u64 v20 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v20 + 0x2;
        m24 = m15;
        m23 = v19;
    }
    u32 m25;
    if (m24 == 0) {
        u32 t5 = (u32)(u32)(((m23 >> 8) & 0x00FF00FF) | ((m23 & 0x00FF00FF) << 8));
        m25 = t5;
    } else {
        m25 = m23;
    }
    u32 v21 = (u32)At<u8>(a2, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m33;
    u32 m32;
    if (v21 == 0) {
        Fn_CInputStream_Read(a2, (frame + 0x8), 0x2, 0x0);
        u32 v22 = (u32)At<u16>(frame, 0x8);
        u32 v23 = At<u32>(a2, 0x38);
        m33 = v23;
        m32 = v22;
    } else {
        u64 v24 = At<u64>(a2, 0x20);
        u64 v25 = At<u64>(a2, 0x8);
        u64 t6 = (u64)((u8*)v24) + v25;
        u32 v26 = (u32)At<u16>((void*)t6, 0x0);
        At<void*>(a2, 0x8) = (u8*)v25 + 0x2;
        u64 v27 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v27 + 0x2;
        m33 = m24;
        m32 = v26;
    }
    u32 m34;
    if (m33 == 0) {
        u32 t7 = (u32)(u32)(((m32 >> 8) & 0x00FF00FF) | ((m32 & 0x00FF00FF) << 8));
        m34 = t7;
    } else {
        m34 = m32;
    }
    u32 v28 = (u32)At<u8>(a2, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m42;
    u32 m41;
    if (v28 == 0) {
        Fn_CInputStream_Read(a2, (frame + 0x8), 0x2, 0x0);
        u32 v29 = (u32)At<u16>(frame, 0x8);
        u32 v30 = At<u32>(a2, 0x38);
        m42 = v30;
        m41 = v29;
    } else {
        u64 v31 = At<u64>(a2, 0x20);
        u64 v32 = At<u64>(a2, 0x8);
        u64 t8 = (u64)((u8*)v31) + v32;
        u32 v33 = (u32)At<u16>((void*)t8, 0x0);
        At<void*>(a2, 0x8) = (u8*)v32 + 0x2;
        u64 v34 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v34 + 0x2;
        m42 = m33;
        m41 = v33;
    }
    u32 m43;
    if (m42 == 0) {
        u32 t9 = (u32)(u32)(((m41 >> 8) & 0x00FF00FF) | ((m41 & 0x00FF00FF) << 8));
        m43 = t9;
    } else {
        m43 = m41;
    }
    u32 v35 = (u32)At<u8>(a2, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m51;
    u32 m50;
    if (v35 == 0) {
        Fn_CInputStream_Read(a2, (frame + 0x8), 0x2, 0x0);
        u32 v36 = (u32)At<u16>(frame, 0x8);
        u32 v37 = At<u32>(a2, 0x38);
        m51 = v37;
        m50 = v36;
    } else {
        u64 v38 = At<u64>(a2, 0x20);
        u64 v39 = At<u64>(a2, 0x8);
        u64 t10 = (u64)((u8*)v38) + v39;
        u32 v40 = (u32)At<u16>((void*)t10, 0x0);
        At<void*>(a2, 0x8) = (u8*)v39 + 0x2;
        u64 v41 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v41 + 0x2;
        m51 = m42;
        m50 = v40;
    }
    u32 m52;
    if (m51 == 0) {
        u32 t11 = (u32)(u32)(((m50 >> 8) & 0x00FF00FF) | ((m50 & 0x00FF00FF) << 8));
        m52 = t11;
    } else {
        m52 = m50;
    }
    u32 v42 = (u32)At<u8>(a2, 0x29);
    At<u32>(frame, 0x0) = m52;
    At<u32>(frame, 0x4) = m43;
    At<u16>(frame, 0x8) = 0x0;
    u32 m60;
    u32 m59;
    if (v42 == 0) {
        Fn_CInputStream_Read(a2, (frame + 0x8), 0x2, 0x0);
        u32 v43 = (u32)At<u16>(frame, 0x8);
        u32 v44 = At<u32>(a2, 0x38);
        m60 = v44;
        m59 = v43;
    } else {
        u64 v45 = At<u64>(a2, 0x20);
        u64 v46 = At<u64>(a2, 0x8);
        u64 t12 = (u64)((u8*)v45) + v46;
        u32 v47 = (u32)At<u16>((void*)t12, 0x0);
        At<void*>(a2, 0x8) = (u8*)v46 + 0x2;
        u64 v48 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v48 + 0x2;
        m60 = m51;
        m59 = v47;
    }
    u32 m61;
    if (m60 == 0) {
        u32 t13 = (u32)(u32)(((m59 >> 8) & 0x00FF00FF) | ((m59 & 0x00FF00FF) << 8));
        m61 = t13;
    } else {
        m61 = m59;
    }
    u64 v49 = (u64)(s32)At<u32>(self, 0x4);
    if (!(v49 >= (u64)(u32)m7)) {
        u64 t14 = (u64)((u64)m7 << 4);
        u64 r7 = Fn__ZnamPKcPv(t14, G_71013B3A56, 0x0);
        u64 v50 = self->mUnk08;
        u64 v51 = (u64)(s32)At<u32>(self, 0x0);
        u64 m65;
        if ((u32)v51 == 0) {
            m65 = v50;
        } else {
            u64 t15 = (u64)(v51 << 4);
            u64 l0 = v50;
            u64 l1 = t15;
            u64 l2 = r7;
            for (;;) {
                u64 v52 = At<u64>((void*)l0, 0x0);
                u64 v53 = At<u64>((void*)l0, 0x8);
                u64 t16 = (u64)(l1 - 0x10ull);
                At<u64>((void*)l2, 0x0) = v52;
                At<u64>((void*)l2, 0x8) = v53;
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t16;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v54 = self->mUnk08;
            m65 = v54;
        }
        if (m65 != 0) {
            u64 v55 = At<u64>(G_710182C348, 0x10);
            u64 v56 = At<u64>(G_710182C348, 0);
            u64 t17 = (u64)(m65 - v56);
            u64 t18 = (u64)(t17 >> 17);
            u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
            u64 t20 = (u64)((u8*)v55) + t19;
            u64 v57 = At<u64>((void*)t20, 0x0);
            u64 v58 = G_710182C368;
            u64 t21 = (u64)((v57 == 0x0ull) ? v58 : v57);
            if (!(t21 == 0)) {
                u64 v59 = At<u64>((void*)t21, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x30);
                ((void (*)(u64, u64))v60)(t21, m65);
            }
        }
        self->mUnk08 = r7;
        At<u32>(self, 0x4) = m7;
    }
    u64 v61 = (u64)(s32)At<u32>(self, 0x14);
    if (!(v61 >= (u64)m7)) {
        u64 t22 = (u64)((u64)m7 << 3);
        u64 r9 = Fn__ZnamPKcPv(t22, G_71013B3A56, 0x0);
        u64 v62 = self->mUnk18;
        u64 v63 = (u64)(s32)At<u32>(self, 0x10);
        u64 m75;
        if ((u32)v63 != 0) {
            u64 t23 = (u64)(v63 << 3);
            u64 l3 = v62;
            u64 l4 = t23;
            u64 l5 = r9;
            for (;;) {
                u64 v64 = At<u64>((void*)l3, 0x0);
                u64 t24 = (u64)(l4 - 0x8ull);
                At<u64>((void*)l5, 0x0) = v64;
                if (l4 != 0x8ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x8);
                    u64 nl4 = t24;
                    u64 nl5 = (u64)((u64)l5 + 0x8);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v65 = self->mUnk18;
            m75 = v65;
        } else {
            m75 = v62;
        }
        if (m75 != 0) {
            u64 v66 = At<u64>(G_710182C348, 0x10);
            u64 v67 = At<u64>(G_710182C348, 0);
            u64 t25 = (u64)(m75 - v67);
            u64 t26 = (u64)(t25 >> 17);
            u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
            u64 t28 = (u64)((u8*)v66) + t27;
            u64 v68 = At<u64>((void*)t28, 0x0);
            u64 v69 = G_710182C368;
            u64 t29 = (u64)((v68 == 0x0ull) ? v69 : v68);
            if (!(t29 == 0)) {
                u64 v70 = At<u64>((void*)t29, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x30);
                ((void (*)(u64, u64))v71)(t29, m75);
            }
        }
        self->mUnk18 = r9;
        At<u32>(self, 0x14) = m7;
    }
    u64 v72 = At<u64>(a1, 0x70);
    u64 m87;
    if (v72 == 0) {
        u64 r11 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
        At<u32>((void*)r11, 0x8) = 0x0;
        At<u32>((void*)r11, 0x40) = 0x0;
        At<u16>((void*)r11, 0xC) = 0xFFFF;
        At<u8>((void*)r11, 0x70) = 0x1;
        At<u64>((void*)r11, 0x44) = 0x110000003D;
        At<u64>((void*)r11, 0x4C) = 0x1C0000001E;
        At<u64>((void*)r11, 0x54) = 0xD;
        At<u64>((void*)r11, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r11, 0x64) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r11, 0x6C) = 0xFFFFFFFF;
        At<void*>((void*)r11, 0x0) = G_710178EC98;
        At<u64>((void*)r11, 0x10) = 0x0;
        At<u64>((void*)r11, 0x18) = 0x0;
        At<u64>((void*)r11, 0x20) = 0x0;
        At<u64>((void*)r11, 0x28) = 0x0;
        At<u64>((void*)r11, 0x30) = 0x0;
        At<u64>((void*)r11, 0x38) = 0x0;
        u64 v73 = At<u64>(a1, 0x70);
        u64 m85;
        if (v73 == r11) {
            m85 = r11;
        } else {
            At<u64>(a1, 0x70) = r11;
            u64 m83;
            if (v73 == 0) {
                m83 = r11;
            } else {
                u64 v74 = At<u64>((void*)v73, 0x0);
                u64 v75 = At<u64>((void*)v74, 0x8);
                ((void (*)(u64))v75)(v73);
                u64 v76 = At<u64>(a1, 0x70);
                m83 = v76;
            }
            m85 = m83;
        }
        m87 = m85;
    } else {
        m87 = v72;
    }
    At<u64>(frame, 0x8) = m87;
    At<u32>(frame, 0x10) = 0x0;
    u64 m97;
    if (m16 == 0) {
        m97 = m87;
    } else {
        u64 m94;
        u64 l6 = m87;
        u64 l7 = (u64)m16;
        for (;;) {
            u64 v77 = At<u64>(frame, 0x8);
            u32 v78 = At<u32>((void*)v77, 0x4C);
            u32 t30 = (u32)(v78 + 0x1u);
            At<u32>((void*)v77, 0x4C) = t30;
            u64 r13 = Fn_Init4B83B0(self, a2, (frame + 0x8), 0x0, 0x2, (u64)v78, 0x4);
            u32 t31 = (u32)((u32)l7 - 0x1u);
            if ((u32)l7 != 0x1u) {
                u64 nl6 = r13;
                u64 nl7 = (u64)t31;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m94 = r13;
                break;
            }
        }
        m97 = m94;
    }
    u64 m107;
    if (m25 != 0) {
        u64 m104;
        u64 l8 = m97;
        u64 l9 = (u64)m25;
        for (;;) {
            u64 v79 = At<u64>(frame, 0x8);
            u32 v80 = At<u32>((void*)v79, 0x50);
            u32 t32 = (u32)(v80 + 0x1u);
            At<u32>((void*)v79, 0x50) = t32;
            u64 r14 = Fn_Init4B83B0(self, a2, (frame + 0x8), 0x1, 0x1, (u64)v80, 0x4);
            u32 t33 = (u32)((u32)l9 - 0x1u);
            if ((u32)l9 == 0x1u) {
                m104 = r14;
                break;
            } else {
                u64 nl8 = r14;
                u64 nl9 = (u64)t33;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m107 = m104;
    } else {
        m107 = m97;
    }
    u64 m117;
    if (m34 == 0) {
        m117 = m107;
    } else {
        u64 m114;
        u64 l10 = m107;
        u64 l11 = (u64)m34;
        for (;;) {
            u64 v81 = At<u64>(frame, 0x8);
            u32 v82 = At<u32>((void*)v81, 0x54);
            u32 t34 = (u32)(v82 + 0x1u);
            At<u32>((void*)v81, 0x54) = t34;
            u64 r15 = Fn_Init4B83B0(self, a2, (frame + 0x8), 0x2, 0x5, (u64)v82, 0x10);
            u32 t35 = (u32)((u32)l11 - 0x1u);
            if ((u32)l11 != 0x1u) {
                u64 nl10 = r15;
                u64 nl11 = (u64)t35;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m114 = r15;
                break;
            }
        }
        m117 = m114;
    }
    u32 v83 = At<u32>(frame, 0x4);
    u64 m127;
    if (v83 != 0) {
        u32 v84 = At<u32>(frame, 0x4);
        u64 m124;
        u64 l12 = m117;
        u64 l13 = (u64)v84;
        for (;;) {
            u64 v85 = At<u64>(frame, 0x8);
            u32 v86 = At<u32>((void*)v85, 0x44);
            u32 t36 = (u32)(v86 + 0x1u);
            At<u32>((void*)v85, 0x44) = t36;
            u64 r16 = Fn_Init4B83B0(self, a2, (frame + 0x8), 0x3, 0x3, (u64)v86, 0xC);
            u32 t37 = (u32)((u32)l13 - 0x1u);
            if ((u32)l13 == 0x1u) {
                m124 = r16;
                break;
            } else {
                u64 nl12 = r16;
                u64 nl13 = (u64)t37;
                l12 = nl12;
                l13 = nl13;
                continue;
            }
        }
        m127 = m124;
    } else {
        m127 = m117;
    }
    u32 v87 = At<u32>(frame, 0x0);
    if (v87 != 0) {
        u32 v88 = At<u32>(frame, 0x0);
        u64 l14 = m127;
        u64 l15 = (u64)v88;
        for (;;) {
            u64 v89 = At<u64>(frame, 0x8);
            u32 v90 = At<u32>((void*)v89, 0x48);
            u32 t38 = (u32)(v90 + 0x1u);
            At<u32>((void*)v89, 0x48) = t38;
            u64 r17 = Fn_Init4B83B0(self, a2, (frame + 0x8), 0x4, 0x4, (u64)v90, 0x10);
            u32 t39 = (u32)((u32)l15 - 0x1u);
            if ((u32)l15 == 0x1u) {
                break;
            } else {
                u64 nl14 = r17;
                u64 nl15 = (u64)t39;
                l14 = nl14;
                l15 = nl15;
                continue;
            }
        }
    }
    if (!(m61 == 0)) {
        u64 r18 = Fn_AllocTagged((u64)m61, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u32 v91 = At<u32>(frame, 0x0);
        u32 v92 = At<u32>(frame, 0x4);
        u64 m145;
        if (m16 == 0) {
            m145 = r18;
        } else {
            u64 l16 = r18;
            u64 l17 = (u64)m16;
            for (;;) {
                u32 v93 = (u32)At<u8>(a2, 0x29);
                At<u32>(frame, 0x1C) = 0x0;
                u32 m140;
                if (v93 == 0) {
                    Fn_CInputStream_Read(a2, (frame + 0x1C), 0x4, 0x0);
                    u32 v94 = At<u32>(frame, 0x1C);
                    m140 = v94;
                } else {
                    u64 v95 = At<u64>(a2, 0x20);
                    u64 v96 = At<u64>(a2, 0x8);
                    u64 t40 = (u64)((u8*)v95) + v96;
                    u32 v97 = At<u32>((void*)t40, 0x0);
                    At<void*>(a2, 0x8) = (u8*)v96 + 0x4;
                    u64 v98 = At<u64>(a2, 0x30);
                    At<void*>(a2, 0x30) = (u8*)v98 + 0x4;
                    m140 = v97;
                }
                u32 v99 = At<u32>(a2, 0x38);
                u32 m141;
                if (v99 == 0) {
                    u32 t41 = (u32)__builtin_bswap32(m140);
                    m141 = t41;
                } else {
                    m141 = m140;
                }
                u32 t42 = (u32)((u32)l17 - 0x1u);
                At<u32>((void*)l16, 0x0) = m141;
                if ((u32)l17 != 0x1u) {
                    u64 nl16 = (u64)((u64)l16 + 0x4);
                    u64 nl17 = (u64)t42;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    break;
                }
            }
            m145 = (u64)((u64)l16 + 0x4);
        }
        u64 m152;
        if (m25 != 0) {
            u64 l18 = m145;
            u64 l19 = (u64)m25;
            for (;;) {
                u32 v100 = (u32)At<u8>(a2, 0x29);
                At<u32>(frame, 0x1C) = 0x0;
                u32 m147;
                if (v100 == 0) {
                    Fn_CInputStream_Read(a2, (frame + 0x1C), 0x4, 0x0);
                    u32 v101 = At<u32>(frame, 0x1C);
                    m147 = v101;
                } else {
                    u64 v102 = At<u64>(a2, 0x20);
                    u64 v103 = At<u64>(a2, 0x8);
                    u64 t43 = (u64)((u8*)v102) + v103;
                    u32 v104 = At<u32>((void*)t43, 0x0);
                    At<void*>(a2, 0x8) = (u8*)v103 + 0x4;
                    u64 v105 = At<u64>(a2, 0x30);
                    At<void*>(a2, 0x30) = (u8*)v105 + 0x4;
                    m147 = v104;
                }
                u32 v106 = At<u32>(a2, 0x38);
                u32 m148;
                if (v106 == 0) {
                    u32 t44 = (u32)__builtin_bswap32(m147);
                    m148 = t44;
                } else {
                    m148 = m147;
                }
                u32 t45 = (u32)((u32)l19 - 0x1u);
                At<u32>((void*)l18, 0x0) = m148;
                if ((u32)l19 == 0x1u) {
                    break;
                } else {
                    u64 nl18 = (u64)((u64)l18 + 0x4);
                    u64 nl19 = (u64)t45;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                }
            }
            m152 = (u64)((u64)l18 + 0x4);
        } else {
            m152 = m145;
        }
        u64 m161;
        if (m34 == 0) {
            m161 = m152;
        } else {
            u64 l20 = m152;
            u64 l21 = (u64)m34;
            for (;;) {
                Fn_ReadU32x4(l20, a2);
                u32 t46 = (u32)((u32)l21 - 0x1u);
                if ((u32)l21 != 0x1u) {
                    u64 nl20 = (u64)((u64)l20 + 0x10);
                    u64 nl21 = (u64)t46;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    break;
                }
            }
            m161 = (u64)((u64)l20 + 0x10);
        }
        u64 m170;
        if (v92 != 0) {
            u64 l22 = m161;
            u64 l23 = (u64)v92;
            for (;;) {
                Fn_ReadVector3(l22, a2);
                u32 t47 = (u32)((u32)l23 - 0x1u);
                if ((u32)l23 == 0x1u) {
                    break;
                } else {
                    u64 nl22 = (u64)((u64)l22 + 0xC);
                    u64 nl23 = (u64)t47;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                }
            }
            m170 = (u64)((u64)l22 + 0xC);
        } else {
            m170 = m161;
        }
        if (v91 != 0) {
            u64 l24 = m170;
            u64 l25 = (u64)v91;
            for (;;) {
                Fn_71003A2C08(l24, a2);
                u32 t48 = (u32)((u32)l25 - 0x1u);
                if ((u32)l25 == 0x1u) {
                    break;
                } else {
                    u64 nl24 = (u64)((u64)l24 + 0x10);
                    u64 nl25 = (u64)t48;
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                }
            }
        }
        u64 v107 = self->mUnk20;
        if (!(v107 == r18)) {
            self->mUnk20 = r18;
            if (!(v107 == 0)) {
                u64 v108 = At<u64>(G_710182C348, 0x10);
                u64 v109 = At<u64>(G_710182C348, 0);
                u64 t49 = (u64)(v107 - v109);
                u64 t50 = (u64)(t49 >> 17);
                u64 t51 = (u64)(t50 & 0x7FFFFFFFFFF8ull);
                u64 t52 = (u64)((u8*)v108) + t51;
                u64 v110 = At<u64>((void*)t52, 0x0);
                u64 v111 = G_710182C368;
                u64 t53 = (u64)((v110 == 0x0ull) ? v111 : v110);
                if (!(t53 == 0)) {
                    u64 v112 = At<u64>((void*)t53, 0x0);
                    u64 v113 = At<u64>((void*)v112, 0x30);
                    ((void (*)(u64, u64))v113)(t53, v107);
                }
            }
        }
        u64 t54 = (u64)((u64)m61 >> 2);
        self->mUnk28 = (u32)t54;
    }
}
