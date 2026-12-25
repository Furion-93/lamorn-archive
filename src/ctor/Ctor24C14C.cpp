// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_71013CF1C6[] __asm__("g_71013CF1C6");
extern u8 G_71017B2EE8[] __asm__("g_71017B2EE8");
extern u8 G_7101874618[] __asm__("g_7101874618") __attribute__((aligned(8)));
u64 Fn_7100061B0C(u64) __asm__("Fn_7100061B0C");
Pair2 Fn_71008A6DEC(u64) __asm__("Fn_71008A6DEC");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj24C14C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

void Fn_710024C14C(Obj24C14C* self, u8* a1, u8* a2) __asm__("Fn_710024C14C");

// 0x710024C14C
void Fn_710024C14C(Obj24C14C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u16>(a2, 0x24);
    At<void*>(self, 0x8) = a2;
    self->mUnk00 = v0;
    self->mUnk04 = 0x0;
    u32 v1 = (u32)At<u16>(a1, 0x16);
    u64 t0 = (u64)((u64)(u64)a1 + (u64)v1);
    self->mUnk10 = t0;
    u32 v2 = (u32)At<u16>(a2, 0x24);
    u64 t1 = (u64)((u64)((u64)self + 0x18) + ((u64)v2 << 5));
    u64 m4;
    if ((u64)v2 == 0) {
        m4 = (u64)v2;
    } else {
        u64 v3 = At<u64>(a2, 0x28);
        u32 m3;
        u8* l0 = (u8*)(v3);
        u64 l2 = 0x0;
        u8* e1 = (u8*)((u64)(l0 + ((u64)v2) * 0x8));
        for (;;) {
            u64 v4 = At<u64>(l0, 0x0);
            u32 t2 = (u32)((u32)l2 + 0x5Cu);
            u32 v5 = (u32)At<u8>((void*)v4, 0x1);
            u32 t3 = (u32)(((u32)(v5 & 0x2u) == 0) ? (u32)l2 : t2);
            u8* nl0 = l0 + 0x8;
            if (nl0 != e1) {
                u64 nl2 = (u64)t3;
                l0 = nl0;
                l2 = nl2;
                continue;
            } else {
                m3 = t3;
                break;
            }
        }
        u64 t5 = (u64)(s32)m3;
        m4 = t5;
    }
    u64 t6 = (u64)(t1 + m4);
    u32 t7 = (u32)((u32)t6 - (u32)(u64)(u64)self);
    self->mUnk04 = t7;
    u32 v6 = At<u32>(a2, 0x50);
    Floats4f r0 = Fn_memset(t6, 0x0, (u64)v6);
    u64 v7 = At<u64>(a1, 0x8);
    u64 v8 = At<u64>((void*)v7, 0x10);
    u32 v9 = (u32)At<u8>((void*)v8, 0x0);
    u64 m6;
    if (v9 == 0) {
        m6 = 0x0;  // cold
    } else {
        u32 m5;
        u64 l3 = 0x0;
        for (;;) {
            u64 t8 = (u64)&((u64*)(t6))[l3];
            At<u64>((void*)t8, 0x0) = 0x0;
            u32 v10 = (u32)At<u8>((void*)v8, 0x0);
            if ((u64)((u64)l3 + 0x1) < (u64)v10) {
                l3 = (u64)((u64)l3 + 0x1);
                continue;
            } else {
                m5 = v10;
                break;
            }
        }
        u64 t9 = (u64)((u64)m5 << 3);
        m6 = t9;
    }
    u64 v11 = At<u64>(a2, 0x48);
    if (!(v11 == 0)) {
        u64 t10 = (u64)(t6 + m6);
        u64 l4 = t10;
        u64 l5 = v11;
        for (;;) {
            u64 t11 = (u64)(u64)(l5 == 0 ? 64 : __builtin_clzll(l5));
            u32 v12 = (u32)At<u16>((void*)l4, 0x0);
            u64 t12 = (u64)(t11 ^ 0x3Full);
            u64 t13 = (u64)((u64)((u64)v8 + 0x18) + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x6u);
            u32 v13 = (u32)At<u16>((void*)t13, 0x0);
            u32 t14 = (u32)((v12 & ~(u32)0x1F) | ((v13 >> 0) & 0x1F));
            At<u16>((void*)l4, 0x0) = (u16)t14;
            u32 v14 = (u32)At<u16>((void*)t13, 0x0);
            u32 t15 = (u32)((v14 & ~(u32)0x1F) | ((v13 >> 0) & 0x1F));
            At<u16>((void*)l4, 0x0) = (u16)t15;
            u32 v15 = (u32)At<u16>((void*)t13, 0x2);
            At<u16>((void*)l4, 0x2) = (u16)v15;
            u32 v16 = (u32)At<u16>((void*)t13, 0x2);
            u64 t16 = (u64)&((u64*)(t6))[t12];
            At<u64>((void*)t16, 0x0) = l4;
            u64 t17 = (u64)(0x1ull << (t12 & 63));
            u64 t18 = (u64)(l5 & ~ t17);
            u64 t19 = (u64)((u64)v16 + l4);
            u64 t20 = (u64)(t19 + 0x4ull);
            if ((u64)(l5 & (u64)~t17) != 0) {
                u64 nl4 = t20;
                u64 nl5 = t18;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v17 = (u32)At<u16>(a2, 0x24);
    u64 m66;
    if (v17 == 0) {
        m66 = 0x0;
    } else {
        u32 v18 = At<u32>(a2, 0x50);
        u64 t21 = (u64)(t6 + (u64)v18);
        u64 m56;
        u64 l6 = t21;
        u64 l7 = t1;
        u64 l8 = 0x0;
        for (;;) {
            u64 v19 = At<u64>(a2, 0x28);
            u64 t22 = (u64)&((u64*)(v19))[l8];
            u64 v20 = At<u64>((void*)t22, 0x0);
            u64 t23 = (u64)((u64)((u64)self + 0x18) + (l8 << 5));
            At<u16>((void*)t23, 0x8) = 0x0;
            u32 v21 = (u32)At<u16>((void*)t23, 0xA);
            At<u64>((void*)t23, 0x0) = v20;
            u32 t24 = (u32)(v21 & 0xFFFEu);
            u32 t25 = (u32)(v21 & 0xFFFCu);
            At<u16>((void*)t23, 0xA) = (u16)t24;
            u32 v22 = (u32)At<u8>((void*)v20, 0x1);
            u32 t26 = (u32)((t25 & ~((u32)0x1 << 1)) | ((v22 & 0x1) << 1));
            At<u16>((void*)t23, 0xA) = (u16)t26;
            u32 v23 = (u32)At<u8>((void*)v20, 0x1);
            At<u64>((void*)t23, 0xC) = 0xBF80000000000000;
            At<u64>((void*)t23, 0x14) = 0x0;
            u32 t27 = (u32)(v23 << 1);
            u32 t28 = (u32)(t27 & 0x4u);
            u32 t29 = (u32)((t28 & ~((u32)0x1 << 1)) | ((v22 & 0x1) << 1));
            At<u16>((void*)t23, 0xA) = (u16)t29;
            At<u32>((void*)t23, 0x1C) = 0x0;
            u32 v24 = (u32)At<u8>((void*)v20, 0x1);
            u32 m17;
            if ((u32)(v24 & 0x3u) != 0) {
                m17 = t29;
            } else {
                u32 t30 = (u32)(t29 | 0x1u);
                At<u16>((void*)t23, 0xA) = (u16)t30;
                m17 = t30;
            }
            u64 t31 = (u64)(t23 + 0x18ull);
            u32 t32 = (u32)((u32)l6 - (u32)t23);
            At<u32>((void*)t31, 0x0) = t32;
            u32 v25 = (u32)At<u8>((void*)v20, 0x0);
            u32 m28;
            u32 m27;
            if ((u64)v25 == 0) {
                m28 = 0x0;
                m27 = 0x0;
            } else {
                u32 m21;
                u32 m20;
                u64 l9 = 0x0;
                u64 l10 = 0x0;
                u64 l11 = (u64)v25;
                u64 l12 = (u64)((u64)v20 + 0x1A);
                for (;;) {
                    u32 v26 = (u32)At<u16>((void*)l12, -0x2);
                    u64 t33 = (u64)(((u64)v26 >> 10) & 0x7);
                    u32 t34 = (u32)(v26 & 0x3FFu);
                    u64 t35 = (u64)&((u16*)(t33))[t33];
                    u64 t36 = (u64)((u64)(u64)G_71013CF1C6 + t35);
                    u32 v27 = (u32)At<u8>((void*)t36, 0x1);
                    u32 v28 = (u32)At<u8>((void*)t36, 0x2);
                    u32 t37 = (u32)((u32)l9 + v27);
                    u32 t38 = (u32)(t37 + v28 * t34);
                    u32 m18;
                    if ((u32)t33 == 0x3u) {
                        u32 v29 = (u32)At<u16>((void*)l12, 0x0);
                        u32 t39 = (u32)(v29 >> 7);
                        u32 t40 = (u32)(t39 & 0x1F8u);
                        u32 t41 = (u32)(t38 + t40);
                        m18 = t41;
                    } else {
                        m18 = t38;
                    }
                    u32 t42 = (u32)((u32)l10 + t34);
                    u64 t43 = (u64)(l11 - 0x1ull);
                    if (l11 != 0x1ull) {
                        u64 nl9 = (u64)m18;
                        u64 nl10 = (u64)t42;
                        u64 nl11 = t43;
                        u64 nl12 = (u64)((u64)l12 + 0x6);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m21 = t42;
                        m20 = m18;
                        break;
                    }
                }
                m28 = m21;
                m27 = m20;
            }
            u32 v30 = (u32)At<u8>((void*)v20, 0x1);
            u64 m54;
            u64 m51;
            if (((v30 >> 1) & 1) != 0) {
                u64 t44 = (u64)(l7 - t23);
                u32 t45 = (u32)(m17 | ((u32)t44 << 3));
                At<u16>((void*)t23, 0xA) = (u16)t45;
                u32 v31 = (u32)At<u8>((void*)v20, 0x1);
                u64 m45;
                if (((v31 >> 1) & 1) == 0) {
                    u32 t46 = (u32)(t45 & 0xFFFFFFFBu);  // warm 1
                    At<u16>((void*)t23, 0xA) = (u16)t46;  // warm 1
                    m45 = v20;  // warm 1
                } else {
                    u32 v32 = (u32)At<u8>((void*)v20, 0x7);
                    u64 m39;
                    if (v32 < 0x10u) {
                        u32 t47 = (u32)(t45 & 0xFFFFFFFBu);  // warm 1
                        At<u16>((void*)t23, 0xA) = (u16)t47;  // warm 1
                        m39 = v20;  // warm 1
                    } else {
                        u32 v33 = (u32)At<u16>(a1, 0x16);
                        u32 v34 = (u32)At<u16>((void*)v20, 0x4);
                        u64 t48 = (u64)(v20 + (u64)v34);
                        u64 t49 = (u64)((u8*)a1 + 0x20) + (u64)v33;
                        u32 v35 = (u32)At<u16>((void*)t49, 0x0);
                        u64 t50 = (u64)((u64)v32 >> 4);
                        u64 m31;
                        u64 l13 = t48;
                        u64 l14 = 0x0;
                        for (;;) {
                            u32 v36 = (u32)At<u16>((void*)l13, 0x0);
                            if (v36 == v35) {
                                u32 v37 = (u32)At<u8>((void*)l13, 0x2);
                                u64 t51 = (u64)(t44 & 0x1FFFull);
                                u64 t52 = (u64)(t23 + t51);
                                u32 t53 = (u32)(v32 >> 4);
                                u64 t54 = (u64)(((u32)(m17 & 0x4u) == 0) ? 0x0ull : t52);
                                At<u16>((void*)t54, 0x0) = (u16)(u32)l14;
                                At<u16>((void*)t54, 0x2) = (u16)t53;
                                At<u16>((void*)t54, 0x4) = (u16)v35;
                                At<u8>((void*)t54, 0x6) = (u8)v37;
                                u64 v38 = At<u64>(G_7101874618, 0x8);
                                u64 v39 = At<u64>(G_7101874618, 0x10);
                                u64 v40 = At<u64>(G_7101874618, 0);
                                u32 v41 = At<u32>(G_7101874618, 0x18);
                                At<u64>((void*)t54, 0x18) = v39;
                                At<u64>((void*)t54, 0x8) = v40;
                                At<u64>((void*)t54, 0x10) = v38;
                                At<u32>((void*)t54, 0x20) = v41;
                                At<u64>((void*)t54, 0x24) = v40;
                                u64 v42 = At<u64>(G_7101874618, 0x8);
                                u64 v43 = At<u64>(G_7101874618, 0x10);
                                u32 v44 = At<u32>(G_7101874618, 0x18);
                                At<u64>((void*)t54, 0x2C) = v42;
                                At<u64>((void*)t54, 0x34) = v43;
                                At<u32>((void*)t54, 0x3C) = v44;
                                u64 v45 = At<u64>((void*)l13, 0x10);
                                u64 v46 = At<u64>((void*)l13, 0x18);
                                u64 v47 = At<u64>((void*)l13, 0x8);
                                u32 v48 = At<u32>((void*)l13, 0x20);
                                At<u32>((void*)t54, 0x58) = v48;
                                At<u64>((void*)t54, 0x40) = v47;
                                At<u64>((void*)t54, 0x48) = v45;
                                At<u64>((void*)t54, 0x50) = v46;
                                m31 = (u64)v48;
                                break;
                            } else {
                                if (t50 != (u64)((u64)l14 + 0x1)) {
                                    u64 nl13 = (u64)((u64)l13 + 0x24);
                                    u64 nl14 = (u64)((u64)l14 + 0x1);
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    u32 t55 = (u32)(t45 & 0xFFFFFFFBu);
                                    At<u16>((void*)t23, 0xA) = (u16)t55;
                                    m31 = (u64)((u64)l13 + 0x24);
                                    break;
                                }
                            }
                        }
                        m39 = m31;
                    }
                    m45 = m39;
                }
                m54 = (u64)((u64)l7 + 0x5C);
                m51 = m45;
            } else {
                m54 = l7;
                m51 = v20;
            }
            u64 t56 = (u64)&((u64*)(l6))[(u64)(u32)m28];
            u32 t57 = (u32)((u32)t56 - (u32)t23);
            u64 t58 = (u64)(t56 + (u64)(s32)m27);
            At<u32>((void*)t23, 0x1C) = t57;
            u32 v49 = (u32)At<u16>(a2, 0x24);
            if ((u64)((u64)l8 + 0x1) < (u64)v49) {
                u64 nl6 = t58;
                u64 nl7 = m54;
                u64 nl8 = (u64)((u64)l8 + 0x1);
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m56 = m51;
                break;
            }
        }
        m66 = m56;
    }
    u64 v50 = At<u64>(self, 0x8);
    At<void*>(frame, 0x8) = (frame + 0x20);
    u32 v51 = At<u32>((void*)v50, 0x54);
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    u64 t59 = (u64)(v50 + (u64)v51);
    At<void*>(frame, 0x10) = self;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0x20) = t59;
    At<u64>(frame, 0x28) = 0x0;
    u64 l20 = m66;
    u64 l21 = (u64)(u64)(frame + 0x8);
    for (;;) {
        u64 v52 = At<u64>((void*)l21, 0x0);
        u32 v53 = At<u32>((void*)v52, 0x10);
        u64 v54 = At<u64>((void*)v52, 0x8);
        u64 m88;
        u32 m87;
        u32 m90;
        u64 m89;
        u64 m86;
        if ((s32)v53 <= (s32)0x3u) {
            u32 v55 = At<u32>((void*)v52, 0x14);
            u32 t60 = (u32)(v55 + 0x8u);
            u32 v56 = At<u32>((void*)v52, 0x1C);
            u32 m78;
            u32 m77;
            u32 m80;
            u64 m79;
            u64 m76;
            if (t60 > v56) {
                At<u64>(frame, 0x0) = v54;  // warm 1
                Pair2 p1 = Fn_71008A6DEC(v52);  // warm 1
                u64 y1 = p1.y;  // warm 1
                u32 v57 = At<u32>((void*)v52, 0x10);  // warm 1
                u32 v58 = At<u32>((void*)v52, 0x14);  // warm 1
                u32 t61 = (u32)(v58 + 0x8u);  // warm 1
                u64 v59 = At<u64>(frame, 0x0);  // warm 1
                m78 = v58;  // warm 1
                m77 = t61;  // warm 1
                m80 = v57;  // warm 1
                m79 = v59;  // warm 1
                m76 = y1;  // warm 1
            } else {
                m78 = v55;
                m77 = t60;
                m80 = v53;
                m79 = v54;
                m76 = l20;
            }
            u64 v60 = At<u64>((void*)v52, 0x0);
            u64 t62 = (u64)((u8*)v60) + (u64)(u32)m78;
            u64 v61 = At<u64>((void*)t62, 0x0);
            At<u32>((void*)v52, 0x14) = m77;
            u32 t63 = (u32)(0x4u - m80);
            u64 t64 = (u64)(v61 << ((u64)m80 & 63));
            u32 t65 = (u32)(m80 + 0x40u);
            u64 t66 = (u64)(t64 | m79);
            m88 = v61;
            m87 = t63;
            m90 = t65;
            m89 = t66;
            m86 = m76;
        } else {
            m88 = v54;
            m87 = 0x4;
            m90 = v53;
            m89 = v54;
            m86 = l20;
        }
        u64 t67 = (u64)(m88 >> ((u64)m87 & 63));
        u32 t68 = (u32)(m90 - 0x4u);
        At<u64>((void*)v52, 0x8) = t67;
        At<u32>((void*)v52, 0x10) = t68;
        u64 t69 = (u64)(m89 & 0xFull);
        u64 t70 = (u64)&((u64*)(G_71017B2EE8))[t69];
        u64 v62 = At<u64>((void*)t70, 0x0);
        Pair2 p2 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v62)(l21, m86, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        if (r2 != 0) {
            u64 nl20 = y2;
            u64 nl21 = r2;
            l20 = nl20;
            l21 = nl21;
            continue;
        } else {
            break;
        }
    }
    u32 v63 = self->mUnk00;
    if (!((s32)v63 < (s32)0x1u)) {
        u64 l23 = (u64)((u64)self + 0x18);
        u64 l24 = 0x0;
        for (;;) {
            Fn_7100061B0C(l23);
            u64 v64 = (u64)(s32)self->mUnk00;
            if ((s64)(u64)((u64)l24 + 0x1) < (s64)v64) {
                u64 nl23 = (u64)((u64)l23 + 0x20);
                u64 nl24 = (u64)((u64)l24 + 0x1);
                l23 = nl23;
                l24 = nl24;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v65 = At<u64>(frame, 0x48);
    if (v65 != 0) {
        HeapFree((void*)v65);  // warm 1
    }
}
