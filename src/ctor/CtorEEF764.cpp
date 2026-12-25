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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71004D0984(void*, void*) __asm__("Fn_71004D0984");
void Fn_7100EF2924(void*, void*, void*, void*, void*) __asm__("Fn_7100EF2924");
Floats4f Fn_7100EF2A98(void*, void*, void*) __asm__("Fn_7100EF2A98");
u64 Fn_Init4CF060(void*, u64, u64, void*, f32, f32, f32, f32) __asm__("_Z10Init4CF060P9Obj4CF060mjPhf");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");

struct ObjEEF764 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100EEF764(ObjEEF764* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100EEF764");

// 0x7100EEF764
u64 Fn_7100EEF764(ObjEEF764* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x6C0];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x6F8);
    u64 m13;
    if (v1 == 0) {
        m13 = (u64)(u64)self;
    } else {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x18);
            u64 v3 = At<u64>((void*)l2, 0x20);
            u64 v4 = At<u64>((void*)l2, 0x28);
            u64 t0 = (u64)(v2 + (u64)((s64)v4 >> 1));
            u64 m0;
            if ((((u32)v4 >> 0) & 1) == 0) {
                m0 = v3;
            } else {
                u64 v5 = At<u64>((void*)t0, 0x0);
                u64 t1 = (u64)((u8*)v5) + v3;
                u64 v6 = At<u64>((void*)t1, 0x0);
                m0 = v6;
            }
            u64 v7 = At<u64>((void*)l2, 0x10);
            f32 r0 = ((f32 (*)(u64, u64, u64, void*, f32))m0)(t0, a1, (u64)(u32)a2, a3, f0);
            u64 xj0_0 = JUNK_X(0);
            if (v7 != 0) {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = v7;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m6 = xj0_0;
                break;
            }
        }
        m13 = m6;
    }
    u64 v8 = At<u64>(a3, 0x0);
    u64 m144;
    if (v8 == 0) {
        m144 = m13;
    } else {
        u32 v9 = At<u32>((void*)v8, 0x8);
        u64 m136;
        if (v9 == 0xA8E78318u) {
            At<u8>(frame, 0x24C) = 0x1;
            At<u32>(frame, 0x200) = 0xFFFFFFFF;
            u32 v10 = At<u32>((void*)v8, 0xC);
            u32 v11 = At<u32>((void*)v8, 0x10);
            u64 t2 = (u64)(s32)v11;
            At<u32>(frame, 0x208) = (u32)t2;
            At<u32>(frame, 0x204) = v10;
            u32 v12 = At<u32>((void*)v8, 0x250);
            if (!((u32)t2 == 0)) {
                u8* l3 = (u8*)((u64)(u64)(frame + 0x20C));
                u64 l4 = (u64)((u64)v8 + 0x14);
                u8* e5 = (u8*)((u64)(l3 + (t2) * 0x8));
                for (;;) {
                    u32 v13 = At<u32>((void*)l4, 0x0);
                    At<u32>(l3, 0x0) = v13;
                    u32 v14 = At<u32>((void*)l4, 0x4);
                    At<u32>(l3, 0x4) = v14;
                    u8* nl3 = l3 + 0x8;
                    if (nl3 != e5) {
                        u64 nl4 = (u64)((u64)l4 + 0x8);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u32>(frame, 0x250) = v12;
            u32 v15 = At<u32>((void*)v8, 0x254);
            At<u8>(frame, 0xFC) = 0x1;
            u32 v16 = At<u32>((void*)v8, 0x54);
            u32 v17 = At<u32>((void*)v8, 0x58);
            u64 t4 = (u64)(s32)v17;
            At<u32>(frame, 0xB8) = (u32)t4;
            At<u32>(frame, 0xB0) = 0xFFFFFFFF;
            At<u32>(frame, 0xB4) = v16;
            if (!((u32)t4 == 0)) {
                u8* l6 = (u8*)((u64)(u64)(frame + 0xBC));
                u64 l7 = (u64)((u64)v8 + 0x5C);
                u8* e8 = (u8*)((u64)(l6 + (t4) * 0x8));
                for (;;) {
                    u32 v18 = At<u32>((void*)l7, 0x0);
                    At<u32>(l6, 0x0) = v18;
                    u32 v19 = At<u32>((void*)l7, 0x4);
                    At<u32>(l6, 0x4) = v19;
                    u8* nl6 = l6 + 0x8;
                    if (nl6 != e8) {
                        u64 nl7 = (u64)((u64)l7 + 0x8);
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u32>(frame, 0x100) = v15;
            u32 v20 = At<u32>((void*)v8, 0x258);
            u32 v21 = At<u32>((void*)v8, 0x9C);
            u32 v22 = At<u32>((void*)v8, 0xA0);
            u64 t6 = (u64)(s32)v22;
            At<u8>(frame, 0x564) = 0x1;
            At<u32>(frame, 0x518) = 0xFFFFFFFF;
            At<u32>(frame, 0x520) = (u32)t6;
            At<u32>(frame, 0x51C) = v21;
            if (!((u32)t6 == 0)) {
                u64 l10 = (u64)(u64)(frame + 0x524);
                u8* l11 = (u8*)v8 + 0xA4;
                u8* e9 = (u8*)((u64)(l11 + (t6) * 0x8));
                for (;;) {
                    u32 v23 = At<u32>(l11, 0x0);
                    At<u32>((void*)l10, 0x0) = v23;
                    u32 v24 = At<u32>(l11, 0x4);
                    At<u32>((void*)l10, 0x4) = v24;
                    u8* nl11 = l11 + 0x8;
                    if (nl11 != e9) {
                        u64 nl10 = (u64)((u64)l10 + 0x8);
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u32>(frame, 0x568) = v20;
            u32 v25 = At<u32>((void*)v8, 0x25C);
            At<u8>(frame, 0x50C) = 0x1;
            u32 v26 = At<u32>((void*)v8, 0xE4);
            u32 v27 = At<u32>((void*)v8, 0xE8);
            u64 t8 = (u64)(s32)v27;
            At<u32>(frame, 0x4C0) = 0xFFFFFFFF;
            At<u32>(frame, 0x4C8) = (u32)t8;
            At<u32>(frame, 0x4C4) = v26;
            if (!((u32)t8 == 0)) {
                u8* l12 = (u8*)((u64)(u64)(frame + 0x4CC));
                u64 l13 = (u64)((u64)v8 + 0xEC);
                u8* e14 = (u8*)((u64)(l12 + (t8) * 0x8));
                for (;;) {
                    u32 v28 = At<u32>((void*)l13, 0x0);
                    At<u32>(l12, 0x0) = v28;
                    u32 v29 = At<u32>((void*)l13, 0x4);
                    At<u32>(l12, 0x4) = v29;
                    u8* nl12 = l12 + 0x8;
                    if (nl12 != e14) {
                        u64 nl13 = (u64)((u64)l13 + 0x8);
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u32>(frame, 0x510) = v25;
            Fn_7100EF2924((frame + 0x570), (frame + 0x200), (frame + 0xB0), (frame + 0x518), (frame + 0x4C0));
            u64 v30 = self->mUnk00;
            u32 v31 = At<u32>((void*)v8, 0x24C);
            At<u64>(frame, 0x200) = v30;
            Fn_71004D0984((frame + 0x208), (frame + 0x570));
            At<u32>(frame, 0x358) = v31;
            At<u8>(frame, 0x4AC) = 0x0;
            At<u64>(frame, 0x4B0) = 0x0;
            At<u64>(frame, 0x4B8) = 0x0;
            u32 v32 = At<u32>((void*)v8, 0x12C);
            u32 v33 = At<u32>((void*)v8, 0x250);
            At<u8>(frame, 0x564) = 0x1;
            At<u32>(frame, 0x518) = 0xFFFFFFFF;
            At<u32>(frame, 0x51C) = v32;
            u64 v34 = (u64)(s32)At<u32>((void*)v8, 0x130);
            At<u32>(frame, 0x520) = (u32)v34;
            if (!((u32)v34 == 0)) {
                u64 l16 = (u64)(u64)(frame + 0x524);
                u8* l17 = (u8*)v8 + 0x134;
                u8* e15 = (u8*)((u64)(l17 + (v34) * 0x8));
                for (;;) {
                    u32 v35 = At<u32>(l17, 0x0);
                    At<u32>((void*)l16, 0x0) = v35;
                    u32 v36 = At<u32>(l17, 0x4);
                    At<u32>((void*)l16, 0x4) = v36;
                    u8* nl17 = l17 + 0x8;
                    if (nl17 != e15) {
                        u64 nl16 = (u64)((u64)l16 + 0x8);
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u8>(frame, 0x50C) = 0x1;
            u32 v37 = At<u32>((void*)v8, 0x174);
            At<u32>(frame, 0x568) = v33;
            u32 v38 = At<u32>((void*)v8, 0x254);
            At<u32>(frame, 0x4C0) = 0xFFFFFFFF;
            At<u32>(frame, 0x4C4) = v37;
            u64 v39 = (u64)(s32)At<u32>((void*)v8, 0x178);
            At<u32>(frame, 0x4C8) = (u32)v39;
            if (!((u32)v39 == 0)) {
                u64 l18 = (u64)(u64)(frame + 0x4CC);
                u64 l19 = (u64)((u64)v8 + 0x17C);
                u64 l20 = v39;
                for (;;) {
                    u32 v40 = At<u32>((void*)l19, 0x0);
                    u64 t11 = (u64)(l20 - 0x1ull);
                    At<u32>((void*)l18, 0x0) = v40;
                    u32 v41 = At<u32>((void*)l19, 0x4);
                    At<u32>((void*)l18, 0x4) = v41;
                    if (l20 != 0x1ull) {
                        u64 nl18 = (u64)((u64)l18 + 0x8);
                        u64 nl19 = (u64)((u64)l19 + 0x8);
                        u64 nl20 = t11;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v42 = At<u32>((void*)v8, 0x1BC);
            At<u32>(frame, 0x510) = v38;
            u32 v43 = At<u32>((void*)v8, 0x258);
            At<u8>(frame, 0xA8) = 0x1;
            At<u32>(frame, 0x5C) = 0xFFFFFFFF;
            At<u32>(frame, 0x60) = v42;
            u64 v44 = (u64)(s32)At<u32>((void*)v8, 0x1C0);
            At<u32>(frame, 0x64) = (u32)v44;
            if (!((u32)v44 == 0)) {
                u64 l21 = v44;
                u64 l22 = (u64)(u64)(frame + 0x68);
                u64 l23 = (u64)((u64)v8 + 0x1C4);
                for (;;) {
                    u32 v45 = At<u32>((void*)l23, 0x0);
                    u64 t12 = (u64)(l21 - 0x1ull);
                    At<u32>((void*)l22, 0x0) = v45;
                    u32 v46 = At<u32>((void*)l23, 0x4);
                    At<u32>((void*)l22, 0x4) = v46;
                    if (l21 != 0x1ull) {
                        u64 nl21 = t12;
                        u64 nl22 = (u64)((u64)l22 + 0x8);
                        u64 nl23 = (u64)((u64)l23 + 0x8);
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u8>(frame, 0x54) = 0x1;
            u32 v47 = At<u32>((void*)v8, 0x204);
            At<u32>(frame, 0xAC) = v43;
            u32 v48 = At<u32>((void*)v8, 0x25C);
            At<u32>(frame, 0x8) = 0xFFFFFFFF;
            At<u32>(frame, 0xC) = v47;
            u64 v49 = (u64)(s32)At<u32>((void*)v8, 0x208);
            At<u32>(frame, 0x10) = (u32)v49;
            if (!((u32)v49 == 0)) {
                u64 l24 = (u64)(u64)(frame + 0x14);
                u64 l25 = (u64)((u64)v8 + 0x20C);
                u64 l26 = v49;
                for (;;) {
                    u32 v50 = At<u32>((void*)l25, 0x0);
                    u64 t13 = (u64)(l26 - 0x1ull);
                    At<u32>((void*)l24, 0x0) = v50;
                    u32 v51 = At<u32>((void*)l25, 0x4);
                    At<u32>((void*)l24, 0x4) = v51;
                    if (l26 != 0x1ull) {
                        u64 nl24 = (u64)((u64)l24 + 0x8);
                        u64 nl25 = (u64)((u64)l25 + 0x8);
                        u64 nl26 = t13;
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u32>(frame, 0x58) = v48;
            Fn_7100EF2924((frame + 0xB0), (frame + 0x518), (frame + 0x4C0), (frame + 0x5C), (frame + 0x8));
            u64 v52 = self->mUnk08;
            At<u64>(frame, 0x4C8) = 0x0;
            At<u64>(frame, 0x4C0) = 0x0;
            At<u32>(frame, 0x518) = 0x0;
            u32 m59;
            u64 m58;
            if (v52 == 0) {
                m59 = 0x0;
                m58 = 0x0;
            } else {
                u64 v53 = At<u64>((void*)v52, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x18);
                Floats4f r4 = ((Floats4f (*)(u64, u64, void*))v54)(v52, a1, (frame + 0x518));
                u32 v55 = At<u32>(frame, 0x518);
                u64 m53;
                if ((s32)v55 >= (s32)0x1u) {
                    u64 t14 = (u64)(s32)v55;
                    u64 t15 = (u64)(t14 << 3);
                    u64 t16 = (u64)(t15 & 0x7FFFFFFF8ull);
                    u64 r5 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0, r4.f0, r4.f1, r4.f2, r4.f3);
                    u64 l27 = 0x0;
                    for (;;) {
                        u64 t17 = (u64)((frame + 0x520)) + l27;
                        u64 v56 = At<u64>((void*)t17, 0x0);
                        u64 t18 = (u64)((u8*)r5) + l27;
                        At<u64>((void*)t18, 0x0) = v56;
                        if (t15 != (u64)((u64)l27 + 0x8)) {
                            l27 = (u64)((u64)l27 + 0x8);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v57 = At<u64>(frame, 0x4C8);
                    if (!(v57 == 0)) {
                        u64 v58 = At<u64>(G_710182C348, 0x10);
                        u64 v59 = At<u64>(G_710182C348, 0);
                        u64 t19 = (u64)(v57 - v59);
                        u64 t20 = (u64)(t19 >> 17);
                        u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                        u64 t22 = (u64)((u8*)v58) + t21;
                        u64 v60 = At<u64>((void*)t22, 0x0);
                        u64 v61 = At<u64>(G_710182C368, 0);
                        u64 t23 = (u64)((v60 == 0x0ull) ? v61 : v60);
                        if (!(t23 == 0)) {
                            u64 v62 = At<u64>((void*)t23, 0x0);
                            u64 v63 = At<u64>((void*)v62, 0x30);
                            ((void (*)(u64, u64))v63)(t23, v57);
                        }
                    }
                    m53 = r5;
                } else {
                    m53 = 0x0;
                }
                m59 = v55;
                m58 = m53;
            }
            At<u32>(frame, 0x4C0) = m59;
            At<u32>(frame, 0x4C4) = m59;
            At<u64>(frame, 0x4C8) = m58;
            Floats4f r7 = Fn_7100EF2A98((frame + 0x200), (frame + 0xB0), (frame + 0x4C0));
            u64 v64 = self->mUnk00;
            u64 r8 = Fn_Init4CF060((u8*)v64 + 0x88, a1, (u64)(u32)a2, (frame + 0x200), f0, r7.f1, r7.f2, r7.f3);
            u64 v65 = At<u64>(frame, 0x4C8);
            u64 m72;
            if (v65 != 0) {
                u64 v66 = At<u64>(G_710182C348, 0x10);
                u64 v67 = At<u64>(G_710182C348, 0);
                u64 t24 = (u64)(v65 - v67);
                u64 t25 = (u64)(t24 >> 17);
                u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                u64 t27 = (u64)((u8*)v66) + t26;
                u64 v68 = At<u64>((void*)t27, 0x0);
                u64 v69 = At<u64>(G_710182C368, 0);
                u64 t28 = (u64)((v68 == 0x0ull) ? v69 : v68);
                u64 m66;
                if (t28 == 0) {
                    m66 = t28;
                } else {
                    u64 v70 = At<u64>((void*)t28, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x30);
                    u64 r9 = ((u64 (*)(u64, u64))v71)(t28, v65);
                    m66 = r9;
                }
                m72 = m66;
            } else {
                m72 = r8;
            }
            u64 v72 = At<u64>(frame, 0x4B8);
            u64 m84;
            if (v72 != 0) {
                u64 v73 = At<u64>(G_710182C348, 0x10);
                u64 v74 = At<u64>(G_710182C348, 0);
                u64 t29 = (u64)(v72 - v74);
                u64 t30 = (u64)(t29 >> 17);
                u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
                u64 t32 = (u64)((u8*)v73) + t31;
                u64 v75 = At<u64>((void*)t32, 0x0);
                u64 v76 = At<u64>(G_710182C368, 0);
                u64 t33 = (u64)((v75 == 0x0ull) ? v76 : v75);
                u64 m78;
                if (t33 == 0) {
                    m78 = t33;
                } else {
                    u64 v77 = At<u64>((void*)t33, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x30);
                    u64 r10 = ((u64 (*)(u64, u64))v78)(t33, v72);
                    m78 = r10;
                }
                m84 = m78;
            } else {
                m84 = m72;
            }
            m136 = m84;
        } else {
            u64 m128;
            if (v9 != 0xB770B1EBu) {
                m128 = m13;
            } else {
                u32 v79 = At<u32>((void*)v8, 0x30);
                u32 v80 = At<u32>((void*)v8, 0xC);
                At<u8>(frame, 0x24C) = 0x0;
                At<u32>(frame, 0x250) = v79;
                At<u32>(frame, 0x200) = v80;
                u32 v81 = At<u32>((void*)v8, 0x34);
                u32 v82 = At<u32>((void*)v8, 0x10);
                At<u8>(frame, 0xFC) = 0x0;
                At<u32>(frame, 0x100) = v81;
                At<u32>(frame, 0xB0) = v82;
                u32 v83 = At<u32>((void*)v8, 0x38);
                u32 v84 = At<u32>((void*)v8, 0x14);
                At<u8>(frame, 0x564) = 0x0;
                At<u32>(frame, 0x568) = v83;
                At<u32>(frame, 0x518) = v84;
                u32 v85 = At<u32>((void*)v8, 0x18);
                u32 v86 = At<u32>((void*)v8, 0x3C);
                At<u8>(frame, 0x50C) = 0x0;
                At<u32>(frame, 0x4C0) = v85;
                At<u32>(frame, 0x510) = v86;
                Fn_7100EF2924((frame + 0x570), (frame + 0x200), (frame + 0xB0), (frame + 0x518), (frame + 0x4C0));
                u64 v87 = self->mUnk00;
                u32 v88 = At<u32>((void*)v8, 0x2C);
                At<u64>(frame, 0x200) = v87;
                Fn_71004D0984((frame + 0x208), (frame + 0x570));
                At<u32>(frame, 0x358) = v88;
                At<u8>(frame, 0x4AC) = 0x0;
                At<u64>(frame, 0x4B0) = 0x0;
                At<u64>(frame, 0x4B8) = 0x0;
                u32 v89 = At<u32>((void*)v8, 0x30);
                u32 v90 = At<u32>((void*)v8, 0x1C);
                At<u8>(frame, 0x564) = 0x0;
                At<u32>(frame, 0x568) = v89;
                u32 v91 = At<u32>((void*)v8, 0x34);
                At<u32>(frame, 0x518) = v90;
                u32 v92 = At<u32>((void*)v8, 0x20);
                At<u8>(frame, 0x50C) = 0x0;
                At<u32>(frame, 0x510) = v91;
                At<u32>(frame, 0x4C0) = v92;
                u32 v93 = At<u32>((void*)v8, 0x38);
                u32 v94 = At<u32>((void*)v8, 0x24);
                At<u8>(frame, 0xA8) = 0x0;
                At<u32>(frame, 0xAC) = v93;
                u32 v95 = At<u32>((void*)v8, 0x28);
                u32 v96 = At<u32>((void*)v8, 0x3C);
                At<u8>(frame, 0x54) = 0x0;
                At<u32>(frame, 0x8) = v95;
                At<u32>(frame, 0x58) = v96;
                At<u32>(frame, 0x5C) = v94;
                Fn_7100EF2924((frame + 0xB0), (frame + 0x518), (frame + 0x4C0), (frame + 0x5C), (frame + 0x8));
                u64 v97 = self->mUnk08;
                At<u64>(frame, 0x4C8) = 0x0;
                At<u64>(frame, 0x4C0) = 0x0;
                At<u32>(frame, 0x518) = 0x0;
                u32 m98;
                u64 m97;
                if (v97 == 0) {
                    m98 = 0x0;
                    m97 = 0x0;
                } else {
                    u64 v98 = At<u64>((void*)v97, 0x0);
                    u64 v99 = At<u64>((void*)v98, 0x18);
                    Floats4f r14 = ((Floats4f (*)(u64, u64, void*))v99)(v97, a1, (frame + 0x518));
                    u32 v100 = At<u32>(frame, 0x518);
                    u64 m93;
                    if ((s32)v100 < (s32)0x1u) {
                        m93 = 0x0;
                    } else {
                        u64 t34 = (u64)(s32)v100;
                        u64 t35 = (u64)(t34 << 3);
                        u64 t36 = (u64)(t35 & 0x7FFFFFFF8ull);
                        u64 r15 = Fn__ZnamPKcPv(t36, G_71013B3A56, 0x0, r14.f0, r14.f1, r14.f2, r14.f3);
                        u64 l28 = 0x0;
                        for (;;) {
                            u64 t37 = (u64)((frame + 0x520)) + l28;
                            u64 v101 = At<u64>((void*)t37, 0x0);
                            u64 t38 = (u64)((u8*)r15) + l28;
                            At<u64>((void*)t38, 0x0) = v101;
                            if (t35 != (u64)((u64)l28 + 0x8)) {
                                l28 = (u64)((u64)l28 + 0x8);
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v102 = At<u64>(frame, 0x4C8);
                        if (!(v102 == 0)) {
                            u64 v103 = At<u64>(G_710182C348, 0x10);
                            u64 v104 = At<u64>(G_710182C348, 0);
                            u64 t39 = (u64)(v102 - v104);
                            u64 t40 = (u64)(t39 >> 17);
                            u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                            u64 t42 = (u64)((u8*)v103) + t41;
                            u64 v105 = At<u64>((void*)t42, 0x0);
                            u64 v106 = At<u64>(G_710182C368, 0);
                            u64 t43 = (u64)((v105 == 0x0ull) ? v106 : v105);
                            if (!(t43 == 0)) {
                                u64 v107 = At<u64>((void*)t43, 0x0);
                                u64 v108 = At<u64>((void*)v107, 0x30);
                                ((void (*)(u64, u64))v108)(t43, v102);
                            }
                        }
                        m93 = r15;
                    }
                    m98 = v100;
                    m97 = m93;
                }
                At<u32>(frame, 0x4C0) = m98;
                At<u32>(frame, 0x4C4) = m98;
                At<u64>(frame, 0x4C8) = m97;
                Floats4f r17 = Fn_7100EF2A98((frame + 0x200), (frame + 0xB0), (frame + 0x4C0));
                u64 v109 = self->mUnk00;
                u64 r18 = Fn_Init4CF060((u8*)v109 + 0x88, a1, (u64)(u32)a2, (frame + 0x200), f0, r17.f1, r17.f2, r17.f3);
                u64 v110 = At<u64>(frame, 0x4C8);
                u64 m110;
                if (v110 != 0) {
                    u64 v111 = At<u64>(G_710182C348, 0x10);
                    u64 v112 = At<u64>(G_710182C348, 0);
                    u64 t44 = (u64)(v110 - v112);
                    u64 t45 = (u64)(t44 >> 17);
                    u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                    u64 t47 = (u64)((u8*)v111) + t46;
                    u64 v113 = At<u64>((void*)t47, 0x0);
                    u64 v114 = At<u64>(G_710182C368, 0);
                    u64 t48 = (u64)((v113 == 0x0ull) ? v114 : v113);
                    u64 m104;
                    if (t48 == 0) {
                        m104 = t48;
                    } else {
                        u64 v115 = At<u64>((void*)t48, 0x0);
                        u64 v116 = At<u64>((void*)v115, 0x30);
                        u64 r19 = ((u64 (*)(u64, u64))v116)(t48, v110);
                        m104 = r19;
                    }
                    m110 = m104;
                } else {
                    m110 = r18;
                }
                u64 v117 = At<u64>(frame, 0x4B8);
                u64 m122;
                if (v117 != 0) {
                    u64 v118 = At<u64>(G_710182C348, 0x10);
                    u64 v119 = At<u64>(G_710182C348, 0);
                    u64 t49 = (u64)(v117 - v119);
                    u64 t50 = (u64)(t49 >> 17);
                    u64 t51 = (u64)(t50 & 0x7FFFFFFFFFF8ull);
                    u64 t52 = (u64)((u8*)v118) + t51;
                    u64 v120 = At<u64>((void*)t52, 0x0);
                    u64 v121 = At<u64>(G_710182C368, 0);
                    u64 t53 = (u64)((v120 == 0x0ull) ? v121 : v120);
                    u64 m116;
                    if (t53 == 0) {
                        m116 = t53;
                    } else {
                        u64 v122 = At<u64>((void*)t53, 0x0);
                        u64 v123 = At<u64>((void*)v122, 0x30);
                        u64 r20 = ((u64 (*)(u64, u64))v123)(t53, v117);
                        m116 = r20;
                    }
                    m122 = m116;
                } else {
                    m122 = m110;
                }
                m128 = m122;
            }
            m136 = m128;
        }
        m144 = m136;
    }
    return m144;
}
