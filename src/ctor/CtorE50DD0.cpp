// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008A6DEC(u64) __asm__("Fn_71008A6DEC");

struct ObjE50DD0 {
    u64 mUnk00;  // 0x00
};

u64 InitE50DD0(ObjE50DD0* self);

// 0x7100E50DD0
u64 InitE50DD0(ObjE50DD0* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk00;
    u32 v1 = At<u32>((void*)v0, 0x10);
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 m11;
    u32 m10;
    u32 m9;
    u64 m12;
    u64 m13;
    u64 m7;
    if ((s32)v1 <= (s32)0x3u) {
        u32 v3 = At<u32>((void*)v0, 0x14);
        u32 t0 = (u32)(v3 + 0x8u);
        u32 v4 = At<u32>((void*)v0, 0x1C);
        u64 m5;
        u32 m4;
        u32 m3;
        u32 m2;
        u64 m6;
        u64 m0;
        if (t0 > v4) {
            At<u64>(frame, 0x20) = v0;
            At<void*>(frame, 0x28) = self;
            At<u64>(frame, 0x18) = v2;
            Fn_71008A6DEC(v0);
            u64 v5 = At<u64>(frame, 0x20);
            u64 v6 = At<u64>(frame, 0x28);
            u64 v7 = At<u64>(frame, 0x18);
            u32 v8 = At<u32>((void*)v5, 0x10);
            u32 v9 = At<u32>((void*)v5, 0x14);
            u32 t1 = (u32)(v9 + 0x8u);
            m5 = v5;
            m4 = v9;
            m3 = t1;
            m2 = v8;
            m6 = v7;
            m0 = v6;
        } else {
            m5 = v0;
            m4 = v3;
            m3 = t0;
            m2 = v1;
            m6 = v2;
            m0 = (u64)(u64)self;
        }
        u64 v10 = At<u64>((void*)m5, 0x0);
        u64 t2 = (u64)((u8*)v10) + (u64)(u32)m4;
        u64 v11 = At<u64>((void*)t2, 0x0);
        At<u32>((void*)m5, 0x14) = m3;
        u32 t3 = (u32)(0x4u - m2);
        u64 t4 = (u64)(v11 << ((u64)m2 & 63));
        u32 t5 = (u32)(m2 + 0x40u);
        u64 t6 = (u64)(t4 | m6);
        m11 = v11;
        m10 = t3;
        m9 = t5;
        m12 = m5;
        m13 = t6;
        m7 = m0;
    } else {
        m11 = v2;
        m10 = 0x4;
        m9 = v1;
        m12 = v0;
        m13 = v2;
        m7 = (u64)(u64)self;
    }
    u64 t7 = (u64)(m11 >> ((u64)m10 & 63));
    u32 t8 = (u32)(m9 - 0x4u);
    At<u64>((void*)m12, 0x8) = t7;
    At<u32>((void*)m12, 0x10) = t8;
    u64 t9 = (u64)(m13 & 0xFull);
    u64 v12 = At<u64>((void*)m7, 0x10);
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 t10 = (u64)((u64)(u64)((u8*)v13 + 0x18) + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x6u);
    u32 v14 = (u32)At<u16>((void*)t10, 0x0);
    u64 m91;
    if ((u32)(v14 & 0x3FFu) == 0) {
        m91 = m7;
    } else {
        u32 v15 = At<u32>((void*)v12, 0x1C);
        u64 t11 = (u64)(v12 + (u64)v15);
        u64 t12 = (u64)((u64)(u64)((u8*)v13 + 0x18) + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x6u);
        u32 v16 = (u32)At<u16>((void*)t12, 0x4);
        u64 t13 = (u64)(t11 + (u64)v16);
        u64 m80;
        u64 l0 = m7;
        u64 l1 = 0x0;
        u64 l2 = t13;
        u64 l3 = 0x5;
        u64 l4 = 0x1;
        u64 l5 = t10;
        for (;;) {
            u64 v17 = At<u64>((void*)l0, 0x0);
            u32 v18 = At<u32>((void*)v17, 0x10);
            u64 v19 = At<u64>((void*)v17, 0x8);
            u64 m33;
            u32 m32;
            u32 m31;
            u64 m34;
            u64 m30;
            u64 m27;
            u64 m25;
            u64 m35;
            u64 m26;
            u64 m28;
            u64 m29;
            if ((s32)v18 <= (s32)0x4u) {
                u32 v20 = At<u32>((void*)v17, 0x14);
                u32 t14 = (u32)(v20 + 0x8u);
                u32 v21 = At<u32>((void*)v17, 0x1C);
                u64 m23;
                u32 m22;
                u32 m21;
                u64 m17;
                u32 m20;
                u64 m19;
                u64 m16;
                u64 m14;
                u64 m24;
                u64 m15;
                u64 m18;
                if (t14 > v21) {
                    At<u64>(frame, 0x28) = l0;
                    At<u64>(frame, 0x0) = v17;
                    At<u64>(frame, 0x18) = l5;
                    At<u32>(frame, 0x20) = (u32)l1;
                    At<u64>(frame, 0x8) = v19;
                    At<u64>(frame, 0x10) = l2;
                    Fn_71008A6DEC(v17);
                    u64 v22 = At<u64>(frame, 0x0);
                    u64 v23 = At<u64>(frame, 0x8);
                    u64 v24 = At<u64>(frame, 0x10);
                    u32 v25 = At<u32>(frame, 0x20);
                    u64 v26 = At<u64>(frame, 0x18);
                    u64 v27 = At<u64>(frame, 0x28);
                    u32 v28 = At<u32>((void*)v22, 0x10);
                    u32 v29 = At<u32>((void*)v22, 0x14);
                    u32 t15 = (u32)(v29 + 0x8u);
                    m23 = v22;
                    m22 = v29;
                    m21 = t15;
                    m17 = 0x5;
                    m20 = v28;
                    m19 = v23;
                    m16 = v24;
                    m14 = v27;
                    m24 = v26;
                    m15 = (u64)v25;
                    m18 = 0x1;
                } else {
                    m23 = v17;
                    m22 = v20;
                    m21 = t14;
                    m17 = l3;
                    m20 = v18;
                    m19 = v19;
                    m16 = l2;
                    m14 = l0;
                    m24 = l5;
                    m15 = l1;
                    m18 = l4;
                }
                u64 v30 = At<u64>((void*)m23, 0x0);
                u64 t16 = (u64)((u8*)v30) + (u64)(u32)m22;
                u64 v31 = At<u64>((void*)t16, 0x0);
                At<u32>((void*)m23, 0x14) = m21;
                u32 t17 = (u32)((u32)m17 - m20);
                u64 t18 = (u64)(v31 << ((u64)m20 & 63));
                u32 t19 = (u32)(m20 + 0x40u);
                u64 t20 = (u64)(t18 | m19);
                m33 = v31;
                m32 = t17;
                m31 = t19;
                m34 = m23;
                m30 = t20;
                m27 = m16;
                m25 = m14;
                m35 = m24;
                m26 = m15;
                m28 = m17;
                m29 = m18;
            } else {
                m33 = v19;
                m32 = (u32)l3;
                m31 = v18;
                m34 = v17;
                m30 = v19;
                m27 = l2;
                m25 = l0;
                m35 = l5;
                m26 = l1;
                m28 = l3;
                m29 = l4;
            }
            u64 t21 = (u64)(m33 >> ((u64)m32 & 63));
            u32 t22 = (u32)(m31 - 0x5u);
            At<u64>((void*)m34, 0x8) = t21;
            At<u32>((void*)m34, 0x10) = t22;
            u32 t23 = (u32)((u32)m30 & 0x1Fu);
            At<u8>((void*)m27, 0x0) = (u8)t23;
            u64 v32 = At<u64>((void*)m25, 0x0);
            u32 v33 = At<u32>((void*)v32, 0x10);
            u64 v34 = At<u64>((void*)v32, 0x8);
            u64 m55;
            u32 m54;
            u32 m53;
            u64 m56;
            u64 m52;
            u64 m49;
            u64 m47;
            u64 m57;
            u64 m48;
            u64 m51;
            u64 m50;
            if ((s32)v33 <= (s32)0x4u) {
                u32 v35 = At<u32>((void*)v32, 0x14);
                u32 t24 = (u32)(v35 + 0x8u);
                u32 v36 = At<u32>((void*)v32, 0x1C);
                u64 m45;
                u32 m44;
                u32 m43;
                u64 m39;
                u32 m42;
                u64 m41;
                u64 m38;
                u64 m36;
                u64 m46;
                u64 m37;
                u64 m40;
                if (t24 > v36) {
                    At<u64>(frame, 0x28) = m25;
                    At<u64>(frame, 0x0) = v32;
                    At<u64>(frame, 0x18) = m35;
                    At<u32>(frame, 0x20) = (u32)m26;
                    At<u64>(frame, 0x8) = v34;
                    At<u64>(frame, 0x10) = m27;
                    Fn_71008A6DEC(v32);
                    u64 v37 = At<u64>(frame, 0x0);
                    u64 v38 = At<u64>(frame, 0x8);
                    u64 v39 = At<u64>(frame, 0x10);
                    u32 v40 = At<u32>(frame, 0x20);
                    u64 v41 = At<u64>(frame, 0x18);
                    u64 v42 = At<u64>(frame, 0x28);
                    u32 v43 = At<u32>((void*)v37, 0x10);
                    u32 v44 = At<u32>((void*)v37, 0x14);
                    u32 t25 = (u32)(v44 + 0x8u);
                    m45 = v37;
                    m44 = v44;
                    m43 = t25;
                    m39 = 0x5;
                    m42 = v43;
                    m41 = v38;
                    m38 = v39;
                    m36 = v42;
                    m46 = v41;
                    m37 = (u64)v40;
                    m40 = 0x1;
                } else {
                    m45 = v32;
                    m44 = v35;
                    m43 = t24;
                    m39 = m28;
                    m42 = v33;
                    m41 = v34;
                    m38 = m27;
                    m36 = m25;
                    m46 = m35;
                    m37 = m26;
                    m40 = m29;
                }
                u64 v45 = At<u64>((void*)m45, 0x0);
                u64 t26 = (u64)((u8*)v45) + (u64)(u32)m44;
                u64 v46 = At<u64>((void*)t26, 0x0);
                At<u32>((void*)m45, 0x14) = m43;
                u32 t27 = (u32)((u32)m39 - m42);
                u64 t28 = (u64)(v46 << ((u64)m42 & 63));
                u32 t29 = (u32)(m42 + 0x40u);
                u64 t30 = (u64)(t28 | m41);
                m55 = v46;
                m54 = t27;
                m53 = t29;
                m56 = m45;
                m52 = t30;
                m49 = m38;
                m47 = m36;
                m57 = m46;
                m48 = m37;
                m51 = m40;
                m50 = m39;
            } else {
                m55 = v34;
                m54 = (u32)m28;
                m53 = v33;
                m56 = v32;
                m52 = v34;
                m49 = m27;
                m47 = m25;
                m57 = m35;
                m48 = m26;
                m51 = m29;
                m50 = m28;
            }
            u64 t31 = (u64)(m55 >> ((u64)m54 & 63));
            u32 t32 = (u32)(m53 - 0x5u);
            At<u64>((void*)m56, 0x8) = t31;
            At<u32>((void*)m56, 0x10) = t32;
            u32 t33 = (u32)((u32)m52 & 0x1Fu);
            At<u8>((void*)m49, 0x2) = (u8)t33;
            u64 v47 = At<u64>((void*)m47, 0x0);
            u32 v48 = At<u32>((void*)v47, 0x10);
            u64 v49 = At<u64>((void*)v47, 0x8);
            u64 m77;
            u32 m76;
            u32 m75;
            u64 m78;
            u64 m74;
            u64 m70;
            u64 m71;
            u64 m79;
            u64 m69;
            u64 m72;
            u64 m73;
            if ((s32)v48 <= (s32)0x0u) {
                u32 v50 = At<u32>((void*)v47, 0x14);
                u32 t34 = (u32)(v50 + 0x8u);
                u32 v51 = At<u32>((void*)v47, 0x1C);
                u64 m67;
                u32 m66;
                u32 m65;
                u64 m62;
                u32 m64;
                u64 m63;
                u64 m59;
                u64 m60;
                u64 m68;
                u64 m58;
                u64 m61;
                if (t34 > v51) {
                    At<u64>(frame, 0x28) = m47;
                    At<u64>(frame, 0x0) = v47;
                    At<u64>(frame, 0x18) = m57;
                    At<u32>(frame, 0x20) = (u32)m48;
                    At<u64>(frame, 0x8) = v49;
                    At<u64>(frame, 0x10) = m49;
                    Fn_71008A6DEC(v47);
                    u64 v52 = At<u64>(frame, 0x0);
                    u64 v53 = At<u64>(frame, 0x8);
                    u64 v54 = At<u64>(frame, 0x10);
                    u32 v55 = At<u32>(frame, 0x20);
                    u64 v56 = At<u64>(frame, 0x18);
                    u64 v57 = At<u64>(frame, 0x28);
                    u32 v58 = At<u32>((void*)v52, 0x10);
                    u32 v59 = At<u32>((void*)v52, 0x14);
                    u32 t35 = (u32)(v59 + 0x8u);
                    m67 = v52;
                    m66 = v59;
                    m65 = t35;
                    m62 = 0x1;
                    m64 = v58;
                    m63 = v53;
                    m59 = (u64)v55;
                    m60 = v54;
                    m68 = v56;
                    m58 = v57;
                    m61 = 0x5;
                } else {
                    m67 = v47;
                    m66 = v50;
                    m65 = t34;
                    m62 = m51;
                    m64 = v48;
                    m63 = v49;
                    m59 = m48;
                    m60 = m49;
                    m68 = m57;
                    m58 = m47;
                    m61 = m50;
                }
                u64 v60 = At<u64>((void*)m67, 0x0);
                u64 t36 = (u64)((u8*)v60) + (u64)(u32)m66;
                u64 v61 = At<u64>((void*)t36, 0x0);
                At<u32>((void*)m67, 0x14) = m65;
                u32 t37 = (u32)((u32)m62 - m64);
                u64 t38 = (u64)(v61 << ((u64)m64 & 63));
                u32 t39 = (u32)(m64 + 0x40u);
                u64 t40 = (u64)(t38 | m63);
                m77 = v61;
                m76 = t37;
                m75 = t39;
                m78 = m67;
                m74 = t40;
                m70 = m59;
                m71 = m60;
                m79 = m68;
                m69 = m58;
                m72 = m61;
                m73 = m62;
            } else {
                m77 = v49;
                m76 = 0x1;
                m75 = v48;
                m78 = v47;
                m74 = v49;
                m70 = m48;
                m71 = m49;
                m79 = m57;
                m69 = m47;
                m72 = m50;
                m73 = m51;
            }
            u64 t41 = (u64)(m77 >> ((u64)m76 & 63));
            u32 t42 = (u32)(m75 - 0x1u);
            At<u64>((void*)m78, 0x8) = t41;
            At<u32>((void*)m78, 0x10) = t42;
            u32 t43 = (u32)((u32)m74 & 0x1u);
            u32 t44 = (u32)((u32)m70 + 0x1u);
            u32 v62 = (u32)At<u8>((void*)m71, 0x0);
            u32 t45 = (u32)(t43 - v62);
            u32 t46 = (u32)(t45 + 0x1Fu);
            At<u8>((void*)m71, 0x1) = (u8)t46;
            u32 v63 = (u32)At<u16>((void*)m79, 0x0);
            u32 t47 = (u32)(v63 & 0x3FFu);
            if (t44 < t47) {
                u64 nl0 = m69;
                u64 nl1 = (u64)t44;
                u64 nl2 = (u64)(u64)(u8*)m71 + 0xC;
                u64 nl3 = m72;
                u64 nl4 = m73;
                u64 nl5 = m79;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m80 = m69;
                break;
            }
        }
        m91 = m80;
    }
    return m91;
}
