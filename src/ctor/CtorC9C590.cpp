// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CInputStream_Read(u64, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_MeasureValueDescs(u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjC9C590 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

Pair2 InitC9C590(ObjC9C590* self);

// 0x7100C9C590
Pair2 InitC9C590(ObjC9C590* self) {
    alignas(16) u8 loc0[0x34];
    alignas(4) u8 loc34[0xC];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc34, 0x0) = 0x0;
    u64 m8;
    u32 m16;
    if (v0 == 0) {
        At<void*>(loc0, 0x28) = self;
        Fn_CInputStream_Read((u64)(u64)self, (loc34 + 0x0), 0x2, 0x0);
        u64 v1 = At<u64>(loc0, 0x28);
        u32 v2 = (u32)At<u16>(loc34, 0x0);
        m8 = v1;
        m16 = v2;
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x2;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x2;
        m8 = (u64)(u64)self;
        m16 = v5;
    }
    u32 v7 = At<u32>((void*)m8, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v7 != 0x0u) ? m16 : t1);
    u64 m154;
    u64 m139;
    if (t2 == 0) {
        m154 = 0x1;
        m139 = 0x0;
    } else {
        u64 m128;
        u64 m119;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = (u64)t2;
        u64 l3 = 0x0;
        u64 l4 = 0x7A00E029;
        u64 l5 = 0xBE6BFFBE;
        u64 l6 = 0x1;
        for (;;) {
            u32 v8 = (u32)At<u8>((void*)l0, 0x29);
            At<u32>(loc34, 0x4) = 0x0;
            u64 m22;
            u32 m30;
            u64 m23;
            u64 m29;
            u64 m24;
            u64 m25;
            u64 m27;
            u64 m26;
            if (v8 == 0) {
                At<u64>(loc0, 0x28) = l0;
                u64 v9 = At<u64>(loc0, 0x28);
                At<u64>(loc0, 0x18) = l1;
                At<u64>(loc0, 0x10) = l6;
                At<u32>(loc0, 0x20) = (u32)l2;
                At<u32>(loc0, 0x24) = (u32)l3;
                Fn_CInputStream_Read(v9, (loc34 + 0x4), 0x4, 0x0);
                u32 v10 = At<u32>(loc0, 0x24);
                u32 v11 = At<u32>(loc0, 0x20);
                u64 v12 = At<u64>(loc0, 0x10);
                u64 v13 = At<u64>(loc0, 0x18);
                u64 v14 = At<u64>(loc0, 0x28);
                u32 v15 = At<u32>(loc34, 0x4);
                m22 = v14;
                m30 = v15;
                m23 = v13;
                m29 = v12;
                m24 = (u64)v11;
                m25 = (u64)v10;
                m27 = 0xBE6BFFBE;
                m26 = 0x7A00E029;
            } else {
                u64 v16 = At<u64>((void*)l0, 0x20);
                u64 v17 = At<u64>((void*)l0, 0x8);
                u64 t3 = (u64)((u8*)v16) + v17;
                u32 v18 = At<u32>((void*)t3, 0x0);
                At<void*>((void*)l0, 0x8) = (u8*)v17 + 0x4;
                u64 v19 = At<u64>((void*)l0, 0x30);
                At<void*>((void*)l0, 0x30) = (u8*)v19 + 0x4;
                m22 = l0;
                m30 = v18;
                m23 = l1;
                m29 = l6;
                m24 = l2;
                m25 = l3;
                m27 = l5;
                m26 = l4;
            }
            u32 v20 = At<u32>((void*)m22, 0x38);
            u32 m31;
            if (v20 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m30);
                m31 = t4;
            } else {
                m31 = m30;
            }
            u32 v21 = (u32)At<u8>((void*)m22, 0x29);
            At<u16>(loc34, 0x8) = 0x0;
            u32 m42;
            u32 m44;
            u32 m47;
            u64 m41;
            u64 m40;
            u64 m36;
            u64 m37;
            u64 m46;
            u64 m38;
            u64 m39;
            if (v21 == 0) {
                At<u64>(loc0, 0x28) = m22;
                u64 v22 = At<u64>(loc0, 0x28);
                At<u64>(loc0, 0x18) = m23;
                At<u64>(loc0, 0x10) = m29;
                At<u32>(loc0, 0x20) = (u32)m24;
                At<u32>(loc0, 0x24) = (u32)m25;
                At<u32>(loc0, 0x8) = m31;
                Fn_CInputStream_Read(v22, (loc34 + 0x8), 0x2, 0x0);
                u64 v23 = At<u64>(loc0, 0x28);
                u32 v24 = At<u32>(loc0, 0x8);
                u32 v25 = At<u32>(loc0, 0x24);
                u32 v26 = At<u32>(loc0, 0x20);
                u32 v27 = (u32)At<u16>(loc34, 0x8);
                u64 v28 = At<u64>(loc0, 0x10);
                u64 v29 = At<u64>(loc0, 0x18);
                u32 v30 = At<u32>((void*)v23, 0x38);
                m42 = v30;
                m44 = v27;
                m47 = v24;
                m41 = 0xBE6BFFBE;
                m40 = 0x7A00E029;
                m36 = v23;
                m37 = v29;
                m46 = v28;
                m38 = (u64)v26;
                m39 = (u64)v25;
            } else {
                u64 v31 = At<u64>((void*)m22, 0x20);
                u64 v32 = At<u64>((void*)m22, 0x8);
                u64 t5 = (u64)((u8*)v31) + v32;
                u32 v33 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>((void*)m22, 0x8) = (u8*)v32 + 0x2;
                u64 v34 = At<u64>((void*)m22, 0x30);
                At<void*>((void*)m22, 0x30) = (u8*)v34 + 0x2;
                m42 = v20;
                m44 = v33;
                m47 = m31;
                m41 = m27;
                m40 = m26;
                m36 = m22;
                m37 = m23;
                m46 = m29;
                m38 = m24;
                m39 = m25;
            }
            u32 m48;
            if (m42 == 0) {
                u32 t6 = (u32)(u32)(((m44 >> 8) & 0x00FF00FF) | ((m44 & 0x00FF00FF) << 8));
                m48 = t6;
            } else {
                m48 = m44;
            }
            u64 m105;
            u64 m104;
            u64 m102;
            u64 m103;
            u64 m106;
            u64 m107;
            u64 m112;
            if (m47 == (u32)m41) {
                goto tail0;
            }
            {
                if (m47 == (u32)m40) {
                    goto tail0;
                }
                u64 v35 = At<u64>((void*)m36, 0x8);
                u64 m65;
                u64 m72;
                u64 m71;
                u64 m68;
                u64 m84;
                u64 m67;
                u64 m83;
                u64 m81;
                u64 m66;
                u64 m82;
                u64 m69;
                u64 m85;
                u64 m70;
                u64 m86;
                u64 m75;
                u64 m91;
                if (!(m48 != 0)) {
                    m65 = m36;
                    m72 = v35;
                    m71 = (u64)m48;
                    m68 = m39;
                    m67 = m38;
                    m66 = m37;
                    m69 = m40;
                    m70 = m41;
                    m75 = m46;
                    goto tail1;
                }
                {
                    u64 v36 = At<u64>((void*)m36, 0x10);
                    u32 m56;
                    u32 m55;
                    u64 m53;
                    u64 m54;
                    u64 m59;
                    u64 l7 = v35;
                    u64 l8 = (u64)m48;
                    for (;;) {
                        u64 t7 = (u64)(v36 - l7);
                        u64 t8 = (u64)((l8 < t7) ? l8 : t7);
                        if (t8 == 0) {
                            u64 v37 = At<u64>((void*)m36, 0x0);
                            At<u64>(loc0, 0x28) = m36;
                            At<u64>(loc0, 0x18) = m37;
                            u64 v38 = At<u64>(loc0, 0x28);
                            u64 v39 = At<u64>((void*)v37, 0x20);
                            At<u64>(loc0, 0x10) = m46;
                            At<u32>(loc0, 0x20) = (u32)m38;
                            At<u32>(loc0, 0x24) = (u32)m39;
                            At<u64>(loc0, 0x0) = l7;
                            At<u64>(loc0, 0x8) = (u64)m48;
                            u64 r3 = ((u64 (*)(u64, u64))v39)(v38, l8);
                            u64 v40 = At<u64>(loc0, 0x0);
                            u64 v41 = At<u64>(loc0, 0x8);
                            u32 v42 = At<u32>(loc0, 0x24);
                            u32 v43 = At<u32>(loc0, 0x20);
                            u64 v44 = At<u64>(loc0, 0x10);
                            u64 v45 = At<u64>(loc0, 0x18);
                            u64 v46 = At<u64>(loc0, 0x28);
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                m65 = v46;
                                m72 = v40;
                                m71 = v41;
                                m68 = (u64)v42;
                                m67 = (u64)v43;
                                m66 = v45;
                                m69 = 0x7A00E029;
                                m70 = 0xBE6BFFBE;
                                m75 = v44;
                                goto tail1;
                            } else {
                                m56 = v42;
                                m55 = v43;
                                m53 = v46;
                                m54 = v45;
                                m59 = v44;
                                break;
                            }
                        } else {
                            u64 t9 = (u64)(t8 + l7);
                            u64 t10 = (u64)(l8 - t8);
                            if ((u8*)l8 == (u8*)t8) {
                                m65 = m36;
                                m72 = t9;
                                m71 = (u64)m48;
                                m68 = m39;
                                m67 = m38;
                                m66 = m37;
                                m69 = m40;
                                m70 = m41;
                                m75 = m46;
                                goto tail1;
                            } else {
                                u64 nl7 = t9;
                                u64 nl8 = t10;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                    m84 = (u64)m56;
                    m83 = (u64)m55;
                    m81 = m53;
                    m82 = m54;
                    m85 = 0x7A00E029;
                    m86 = 0xBE6BFFBE;
                    m91 = m59;
                    goto tail2;
                }
                tail1:;
                {
                    u64 v47 = At<u64>((void*)m65, 0x30);
                    At<u64>((void*)m65, 0x8) = m72;
                    u64 t11 = (u64)(v47 + m71);
                    At<u64>((void*)m65, 0x30) = t11;
                    m84 = m68;
                    m83 = m67;
                    m81 = m65;
                    m82 = m66;
                    m85 = m69;
                    m86 = m70;
                    m91 = m75;
                }
                tail2:;
                m105 = m84;
                m104 = m83;
                m102 = m81;
                m103 = m82;
                m106 = m85;
                m107 = m86;
                m112 = m91;
                goto tail3;
            }
            tail0:;
            {
                At<u32>(loc0, 0x24) = (u32)m39;
                At<u32>(loc0, 0x20) = (u32)m38;
                At<u64>(loc0, 0x28) = m36;
                At<u64>(loc0, 0x10) = m46;
                At<u64>(loc0, 0x18) = m37;
                Pair2 p4 = Fn_MeasureValueDescs(m36, m37);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m93;
                u64 m94;
                u64 m96;
                if (y4 != 0) {
                    u64 v48 = At<u64>(loc0, 0x10);
                    u64 v49 = At<u64>(loc0, 0x18);
                    u64 t12 = (u64)(-r4);
                    u64 t13 = (u64)(v49 + r4);
                    u64 t14 = (u64)((v48 > r4) ? v48 : r4);
                    u64 v50 = At<u64>(loc0, 0x28);
                    u64 t15 = (u64)(t13 - 0x1ull);
                    u64 t16 = (u64)(t15 & t12);
                    u64 t17 = (u64)(t16 + y4);
                    m93 = v50;
                    m94 = t17;
                    m96 = t14;
                } else {
                    u64 v51 = At<u64>(loc0, 0x28);
                    u64 v52 = At<u64>(loc0, 0x10);
                    u64 v53 = At<u64>(loc0, 0x18);
                    m93 = v51;
                    m94 = v53;
                    m96 = v52;
                }
                u32 v54 = At<u32>(loc0, 0x20);
                u32 v55 = At<u32>(loc0, 0x24);
                m105 = (u64)v55;
                m104 = (u64)v54;
                m102 = m93;
                m103 = m94;
                m106 = 0x7A00E029;
                m107 = 0xBE6BFFBE;
                m112 = m96;
            }
            tail3:;
            u32 t18 = (u32)((u32)m105 + 0x1u);
            if (t18 != (u32)m104) {
                u64 nl0 = m102;
                u64 nl1 = m103;
                u64 nl2 = m104;
                u64 nl3 = (u64)t18;
                u64 nl4 = m106;
                u64 nl5 = m107;
                u64 nl6 = m112;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m128 = m112;
                m119 = m103;
                break;
            }
        }
        m154 = m128;
        m139 = m119;
    }
    return Pair2{m154, m139};
}

