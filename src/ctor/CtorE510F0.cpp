// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008A6DEC(u64, u64, u64, u64, u64, u64) __asm__("Fn_71008A6DEC");

struct ObjE510F0 {
    u64 mUnk00;  // 0x00
};

u64 InitE510F0(ObjE510F0* self);

// 0x7100E510F0
u64 InitE510F0(ObjE510F0* self) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk00;
    u32 v1 = At<u32>((void*)v0, 0x10);
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 m19;
    u32 m18;
    u32 m17;
    u64 m20;
    u64 m21;
    u64 m15;
    if ((s32)v1 <= (s32)0x3u) {
        u32 v3 = At<u32>((void*)v0, 0x14);  // cold
        u32 t0 = (u32)(v3 + 0x8u);  // cold
        u32 v4 = At<u32>((void*)v0, 0x1C);  // cold
        u64 m9;  // cold
        u32 m8;  // cold
        u32 m7;  // cold
        u32 m6;  // cold
        u64 m10;  // cold
        u64 m4;  // cold
        if (t0 > v4) {  // cold
            At<void*>(frame, 0x58) = self;  // cold
            At<u64>(frame, 0x30) = v2;  // cold
            At<u64>(frame, 0x38) = v0;  // cold
            Fn_71008A6DEC(v0, 0x0, 0x0, 0x0, 0x0, 0x0);  // cold
            u64 v5 = At<u64>(frame, 0x30);  // cold
            u64 v6 = At<u64>(frame, 0x38);  // cold
            u64 v7 = At<u64>(frame, 0x58);  // cold
            u32 v8 = At<u32>((void*)v6, 0x10);  // cold
            u32 v9 = At<u32>((void*)v6, 0x14);  // cold
            u32 t1 = (u32)(v9 + 0x8u);  // cold
            m9 = v6;  // cold
            m8 = v9;  // cold
            m7 = t1;  // cold
            m6 = v8;  // cold
            m10 = v5;  // cold
            m4 = v7;  // cold
        } else {
            m9 = v0;  // warm 1
            m8 = v3;  // warm 1
            m7 = t0;  // warm 1
            m6 = v1;  // warm 1
            m10 = v2;  // warm 1
            m4 = (u64)(u64)self;  // warm 1
        }
        u64 v10 = At<u64>((void*)m9, 0x0);  // warm 2
        u64 t2 = (u64)((u8*)v10) + (u64)(u32)m8;  // warm 2
        u64 v11 = At<u64>((void*)t2, 0x0);  // warm 2
        At<u32>((void*)m9, 0x14) = m7;  // warm 2
        u32 t3 = (u32)(0x4u - m6);  // warm 2
        u64 t4 = (u64)(v11 << ((u64)m6 & 63));  // warm 2
        u32 t5 = (u32)(m6 + 0x40u);  // warm 2
        u64 t6 = (u64)(t4 | m10);  // warm 2
        m19 = v11;  // warm 2
        m18 = t3;  // warm 2
        m17 = t5;  // warm 2
        m20 = m9;  // warm 2
        m21 = t6;  // warm 2
        m15 = m4;  // warm 2
    } else {
        m19 = v2;
        m18 = 0x4;
        m17 = v1;
        m20 = v0;
        m21 = v2;
        m15 = (u64)(u64)self;
    }
    u64 t7 = (u64)(m19 >> ((u64)m18 & 63));
    u32 t8 = (u32)(m17 - 0x4u);
    At<u64>((void*)m20, 0x8) = t7;
    At<u32>((void*)m20, 0x10) = t8;
    u64 t9 = (u64)(m21 & 0xFull);
    u64 v12 = At<u64>((void*)m15, 0x10);
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 t10 = (u64)(v13 + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x6u);
    u32 v14 = At<u32>((void*)v12, 0x1C);
    u32 v15 = (u32)At<u16>((void*)t10, 0x1A);
    u64 t11 = (u64)(v12 + (u64)v14);
    u32 v16 = (u32)At<u16>((void*)t10, 0x1C);
    u64 t12 = (u64)(t11 + (u64)v16);
    u64 t13 = (u64)((u64)v15 >> 10);
    At<u16>((void*)t12, 0x0) = (u16)(u32)t13;
    u32 v17 = (u32)At<u16>((void*)t10, 0x1A);
    u32 t14 = (u32)(v17 >> 7);
    u32 t15 = (u32)(t14 & 0x1F8u);
    u32 t16 = (u32)(t15 | 0x4u);
    At<u16>((void*)t12, 0x2) = (u16)t16;
    if (!(v15 < 0x400u)) {
        u64 t17 = (u64)(t12 + 0x4ull);
        u64 t18 = (u64)((t13 > 0x1ull) ? t13 : 0x0ull + 1);
        u64 l0 = t17;
        u64 l1 = t18;
        for (;;) {
            At<u32>((void*)l0, 0x0) = 0x0;
            u64 t19 = (u64)(l1 - 0x1ull);
            u64 t20 = (u64)((u8*)l0) + (t13 << 2);
            At<u32>((void*)t20, 0x0) = 0x0;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = t19;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v18 = At<u64>((void*)m15, 0x0);
    u32 v19 = At<u32>((void*)v18, 0x10);
    u64 v20 = At<u64>((void*)v18, 0x8);
    u64 m46;
    u32 m45;
    u32 m44;
    u64 m47;
    u64 m43;
    u64 m48;
    u64 m41;
    if ((s32)v19 <= (s32)0xBu) {
        u32 v21 = At<u32>((void*)v18, 0x14);  // warm 3
        u32 t21 = (u32)(v21 + 0x8u);  // warm 3
        u32 v22 = At<u32>((void*)v18, 0x1C);  // warm 3
        u64 m35;  // warm 3
        u32 m34;  // warm 3
        u32 m33;  // warm 3
        u32 m32;  // warm 3
        u64 m31;  // warm 3
        u64 m36;  // warm 3
        u64 m29;  // warm 3
        if (t21 > v22) {  // warm 3
            At<u64>(frame, 0x58) = m15;  // warm 3
            At<u64>(frame, 0x38) = t12;  // warm 3
            At<u64>(frame, 0x28) = v18;  // warm 3
            At<u64>(frame, 0x30) = v20;  // warm 3
            Fn_71008A6DEC(v18, 0x0, 0x0, 0x0, 0x0, 0x0);  // warm 3
            u64 v23 = At<u64>(frame, 0x28);  // warm 3
            u64 v24 = At<u64>(frame, 0x30);  // warm 3
            u64 v25 = At<u64>(frame, 0x38);  // warm 3
            u64 v26 = At<u64>(frame, 0x58);  // warm 3
            u32 v27 = At<u32>((void*)v23, 0x10);  // warm 3
            u32 v28 = At<u32>((void*)v23, 0x14);  // warm 3
            u32 t22 = (u32)(v28 + 0x8u);  // warm 3
            m35 = v23;  // warm 3
            m34 = v28;  // warm 3
            m33 = t22;  // warm 3
            m32 = v27;  // warm 3
            m31 = v24;  // warm 3
            m36 = v25;  // warm 3
            m29 = v26;  // warm 3
        } else {
            m35 = v18;  // warm 4
            m34 = v21;  // warm 4
            m33 = t21;  // warm 4
            m32 = v19;  // warm 4
            m31 = v20;  // warm 4
            m36 = t12;  // warm 4
            m29 = m15;  // warm 4
        }
        u64 v29 = At<u64>((void*)m35, 0x0);  // warm 5
        u64 t23 = (u64)((u8*)v29) + (u64)(u32)m34;  // warm 5
        u64 v30 = At<u64>((void*)t23, 0x0);  // warm 5
        At<u32>((void*)m35, 0x14) = m33;  // warm 5
        u32 t24 = (u32)(0xCu - m32);  // warm 5
        u64 t25 = (u64)(v30 << ((u64)m32 & 63));  // warm 5
        u32 t26 = (u32)(m32 + 0x40u);  // warm 5
        u64 t27 = (u64)(t25 | m31);  // warm 5
        m46 = v30;  // warm 5
        m45 = t24;  // warm 5
        m44 = t26;  // warm 5
        m47 = m35;  // warm 5
        m43 = t27;  // warm 5
        m48 = m36;  // warm 5
        m41 = m29;  // warm 5
    } else {
        m46 = v20;
        m45 = 0xC;
        m44 = v19;
        m47 = v18;
        m43 = v20;
        m48 = t12;
        m41 = m15;
    }
    u64 t28 = (u64)(m46 >> ((u64)m45 & 63));
    u32 t29 = (u32)(m44 - 0xCu);
    At<u64>((void*)m47, 0x8) = t28;
    u32 t30 = (u32)((u32)m43 & 0xFFFu);
    At<u32>((void*)m47, 0x10) = t29;
    u64 m135;
    if ((u32)((u32)m43 & 0xFFFu) == 0) {
        m135 = m41;
    } else {
        u64 m115;
        u64 l2 = m41;
        u64 l3 = (u64)t30;
        u64 l4 = 0x0;
        u64 l5 = (u64)((u64)m48 + 0x4);
        u64 l6 = 0x0;
        u64 l7 = 0xFFFFFFFF;
        u64 l8 = 0x1;
        u64 l9 = 0x10;
        u64 l10 = 0xFFFFFFFF;
        u64 l11 = m48;
        for (;;) {
            u64 v31 = At<u64>((void*)l2, 0x0);
            u32 v32 = At<u32>((void*)v31, 0x10);
            u64 v33 = At<u64>((void*)v31, 0x8);
            u64 m76;
            u32 m75;
            u32 m65;
            u64 m77;
            u64 m64;
            u64 m78;
            u64 m66;
            u64 m69;
            u64 m67;
            u64 m68;
            u64 m73;
            u64 m74;
            u64 m70;
            u64 m72;
            u64 m71;
            if ((s32)v32 <= (s32)0x0u) {
                u32 v34 = At<u32>((void*)v31, 0x14);
                u32 t31 = (u32)(v34 + 0x8u);
                u32 v35 = At<u32>((void*)v31, 0x1C);
                u64 m62;
                u32 m61;
                u32 m60;
                u64 m56;
                u32 m50;
                u64 m59;
                u64 m49;
                u64 m63;
                u64 m51;
                u64 m54;
                u64 m52;
                u64 m53;
                u64 m58;
                u64 m55;
                u64 m57;
                if (t31 > v35) {
                    At<u64>(frame, 0x58) = l2;  // warm 6
                    At<u64>(frame, 0x8) = v31;  // warm 6
                    At<u64>(frame, 0x38) = l11;  // warm 6
                    At<u32>(frame, 0x20) = (u32)l3;  // warm 6
                    At<u32>(frame, 0x10) = (u32)l6;  // warm 6
                    At<u32>(frame, 0x14) = (u32)l4;  // warm 6
                    At<u64>(frame, 0x18) = l5;  // warm 6
                    At<u32>(frame, 0x24) = (u32)l10;  // warm 6
                    At<u64>(frame, 0x28) = v33;  // warm 6
                    At<u64>(frame, 0x30) = l7;  // warm 6
                    Fn_71008A6DEC(v31, (u64)v32, (u64)t31, (u64)v34, (u64)v35, 0x0);  // warm 6
                    u64 v36 = At<u64>(frame, 0x8);  // warm 6
                    u64 v37 = At<u64>(frame, 0x28);  // warm 6
                    u64 v38 = At<u64>(frame, 0x30);  // warm 6
                    u32 v39 = At<u32>(frame, 0x24);  // warm 6
                    u32 v40 = At<u32>(frame, 0x10);  // warm 6
                    u32 v41 = At<u32>(frame, 0x14);  // warm 6
                    u64 v42 = At<u64>(frame, 0x18);  // warm 6
                    u32 v43 = At<u32>(frame, 0x20);  // warm 6
                    u64 v44 = At<u64>(frame, 0x38);  // warm 6
                    u64 v45 = At<u64>(frame, 0x58);  // warm 6
                    u32 v46 = At<u32>((void*)v36, 0x10);  // warm 6
                    u32 v47 = At<u32>((void*)v36, 0x14);  // warm 6
                    u32 t32 = (u32)(v47 + 0x8u);  // warm 6
                    m62 = v36;  // warm 6
                    m61 = v47;  // warm 6
                    m60 = t32;  // warm 6
                    m56 = 0x1;  // warm 6
                    m50 = v46;  // warm 6
                    m59 = v37;  // warm 6
                    m49 = v45;  // warm 6
                    m63 = v44;  // warm 6
                    m51 = (u64)v43;  // warm 6
                    m54 = (u64)v40;  // warm 6
                    m52 = (u64)v41;  // warm 6
                    m53 = v42;  // warm 6
                    m58 = (u64)v39;  // warm 6
                    m55 = v38;  // warm 6
                    m57 = 0x10;  // warm 6
                } else {
                    m62 = v31;
                    m61 = v34;
                    m60 = t31;
                    m56 = l8;
                    m50 = v32;
                    m59 = v33;
                    m49 = l2;
                    m63 = l11;
                    m51 = l3;
                    m54 = l6;
                    m52 = l4;
                    m53 = l5;
                    m58 = l10;
                    m55 = l7;
                    m57 = l9;
                }
                u64 v48 = At<u64>((void*)m62, 0x0);
                u64 t33 = (u64)((u8*)v48) + (u64)(u32)m61;
                u64 v49 = At<u64>((void*)t33, 0x0);
                At<u32>((void*)m62, 0x14) = m60;
                u32 t34 = (u32)((u32)m56 - m50);
                u64 t35 = (u64)(v49 << ((u64)m50 & 63));
                u32 t36 = (u32)(m50 + 0x40u);
                u64 t37 = (u64)(t35 | m59);
                m76 = v49;
                m75 = t34;
                m65 = t36;
                m77 = m62;
                m64 = m49;
                m78 = m63;
                m66 = m51;
                m69 = m54;
                m67 = m52;
                m68 = m53;
                m73 = m58;
                m74 = t37;
                m70 = m55;
                m72 = m57;
                m71 = m56;
            } else {
                m76 = v33;
                m75 = 0x1;
                m65 = v32;
                m77 = v31;
                m64 = l2;
                m78 = l11;
                m66 = l3;
                m69 = l6;
                m67 = l4;
                m68 = l5;
                m73 = l10;
                m74 = v33;
                m70 = l7;
                m72 = l9;
                m71 = l8;
            }
            u64 t38 = (u64)(m76 >> ((u64)m75 & 63));
            u32 t39 = (u32)(m65 - 0x1u);
            At<u64>((void*)m77, 0x8) = t38;
            At<u32>((void*)m77, 0x10) = t39;
            u64 v50 = At<u64>((void*)m64, 0x0);
            u32 v51 = At<u32>((void*)v50, 0x10);
            u64 v52 = At<u64>((void*)v50, 0x8);
            u64 m96;
            u64 m104;
            u64 m100;
            u64 m108;
            u32 m109;
            u64 m110;
            u32 m106;
            u64 m101;
            u64 m102;
            u64 m105;
            u64 m111;
            u64 m98;
            u64 m99;
            u64 m97;
            u64 m95;
            u64 m103;
            if ((s32)v51 <= (s32)0xFu) {
                u32 v53 = At<u32>((void*)v50, 0x14);
                u32 t40 = (u32)(v53 + 0x8u);
                u32 v54 = At<u32>((void*)v50, 0x1C);
                u64 m93;
                u32 m92;
                u32 m91;
                u32 m90;
                u64 m80;
                u64 m87;
                u64 m88;
                u64 m84;
                u64 m85;
                u64 m86;
                u64 m89;
                u64 m94;
                u64 m82;
                u64 m83;
                u64 m81;
                u64 m79;
                if (t40 > v54) {
                    At<u64>(frame, 0x58) = m64;  // warm 7
                    At<u64>(frame, 0x0) = v50;  // warm 7
                    At<u64>(frame, 0x38) = m78;  // warm 7
                    At<u32>(frame, 0x20) = (u32)m66;  // warm 7
                    At<u32>(frame, 0x10) = (u32)m69;  // warm 7
                    At<u32>(frame, 0x14) = (u32)m67;  // warm 7
                    At<u64>(frame, 0x18) = m68;  // warm 7
                    At<u32>(frame, 0x24) = (u32)m73;  // warm 7
                    At<u64>(frame, 0x8) = v52;  // warm 7
                    At<u64>(frame, 0x28) = m74;  // warm 7
                    At<u64>(frame, 0x30) = m70;  // warm 7
                    Fn_71008A6DEC(v50, v52, (u64)v51, (u64)t40, (u64)v53, (u64)v54);  // warm 7
                    u64 v55 = At<u64>(frame, 0x0);  // warm 7
                    u64 v56 = At<u64>(frame, 0x8);  // warm 7
                    u64 v57 = At<u64>(frame, 0x28);  // warm 7
                    u64 v58 = At<u64>(frame, 0x30);  // warm 7
                    u32 v59 = At<u32>(frame, 0x24);  // warm 7
                    u32 v60 = At<u32>(frame, 0x10);  // warm 7
                    u32 v61 = At<u32>(frame, 0x14);  // warm 7
                    u64 v62 = At<u64>(frame, 0x18);  // warm 7
                    u32 v63 = At<u32>(frame, 0x20);  // warm 7
                    u64 v64 = At<u64>(frame, 0x38);  // warm 7
                    u32 v65 = At<u32>((void*)v55, 0x10);  // warm 7
                    u32 v66 = At<u32>((void*)v55, 0x14);  // warm 7
                    u32 t41 = (u32)(v66 + 0x8u);  // warm 7
                    u64 v67 = At<u64>(frame, 0x58);  // warm 7
                    m93 = v55;  // warm 7
                    m92 = v66;  // warm 7
                    m91 = t41;  // warm 7
                    m90 = v65;  // warm 7
                    m80 = v56;  // warm 7
                    m87 = 0x10;  // warm 7
                    m88 = (u64)v59;  // warm 7
                    m84 = (u64)v60;  // warm 7
                    m85 = v58;  // warm 7
                    m86 = 0x1;  // warm 7
                    m89 = v57;  // warm 7
                    m94 = v64;  // warm 7
                    m82 = (u64)v61;  // warm 7
                    m83 = v62;  // warm 7
                    m81 = (u64)v63;  // warm 7
                    m79 = v67;  // warm 7
                } else {
                    m93 = v50;
                    m92 = v53;
                    m91 = t40;
                    m90 = v51;
                    m80 = v52;
                    m87 = m72;
                    m88 = m73;
                    m84 = m69;
                    m85 = m70;
                    m86 = m71;
                    m89 = m74;
                    m94 = m78;
                    m82 = m67;
                    m83 = m68;
                    m81 = m66;
                    m79 = m64;
                }
                u64 v68 = At<u64>((void*)m93, 0x0);
                u64 t42 = (u64)((u8*)v68) + (u64)(u32)m92;
                u64 v69 = At<u64>((void*)t42, 0x0);
                At<u32>((void*)m93, 0x14) = m91;
                u64 t43 = (u64)(v69 << ((u64)m90 & 63));
                u64 t44 = (u64)(t43 | m80);
                u32 t45 = (u32)((u32)m87 - m90);
                u32 t46 = (u32)(m90 + 0x40u);
                m96 = t44;
                m104 = m88;
                m100 = m84;
                m108 = v69;
                m109 = t45;
                m110 = m93;
                m106 = t46;
                m101 = m85;
                m102 = m86;
                m105 = m89;
                m111 = m94;
                m98 = m82;
                m99 = m83;
                m97 = m81;
                m95 = m79;
                m103 = m87;
            } else {
                m96 = v52;
                m104 = m73;
                m100 = m69;
                m108 = v52;
                m109 = 0x10;
                m110 = v50;
                m106 = v51;
                m101 = m70;
                m102 = m71;
                m105 = m74;
                m111 = m78;
                m98 = m67;
                m99 = m68;
                m97 = m66;
                m95 = m64;
                m103 = m72;
            }
            u32 t47 = (u32)((u32)m96 & 0x3Fu);
            u32 t48 = (u32)(((u32)m96 >> 11) & 0x1F);
            u32 t49 = (u32)(((s32)t47 > (s32)(u32)m104) ? 1 : 0);
            u32 t50 = (u32)(((s32)t47 > (s32)(u32)m104) ? t47 : (u32)m104);
            u32 t51 = (u32)(((s32)t48 > (s32)(u32)m100) ? t48 : (u32)m100);
            u32 t52 = (u32)((t48 <= (u32)m100) ? t49 : 0x0u + 1);
            u64 t53 = (u64)(m108 >> ((u64)m109 & 63));
            At<u64>((void*)m110, 0x8) = t53;
            u32 t54 = (u32)(m106 - 0x10u);
            At<u32>((void*)m110, 0x10) = t54;
            u64 t55 = (u64)((m96 >> 6) & 0x3FFFFFF);
            u32 t56 = (u32)(((s32)t47 > (s32)(u32)m104) ? t48 : t51);
            u32 t57 = (u32)((u32)m101 + t52);
            u32 t58 = (u32)((u32)m102 << ((u32)t55 & 31));
            u64 m113;
            u64 m112;
            if ((((u32)m105 >> 0) & 1) == 0) {
                u32 v70 = (u32)At<u16>((void*)m111, 0x2);
                u32 t59 = (u32)(((u32)m96 >> 6) & 0x1F);
                u32 t60 = (u32)(t57 | (t59 << 10));
                u64 t61 = (u64)(m111 + (u64)v70);
                u64 t62 = (u64)((u8*)t61) + ((u64)(s32)(u32)m98 << 1);
                At<u16>((void*)t62, 0x0) = (u16)t60;
                u32 t63 = (u32)((u32)m98 + 0x1u);
                u64 t64 = (u64)(s32)t57;
                m113 = t64;
                m112 = (u64)t63;
            } else {
                u64 t65 = (u64)((u8*)m99) + ((u64)(s32)t57 << 2);
                u32 v71 = At<u32>((void*)t65, 0x0);
                u64 t66 = (u64)(s32)t57;
                u32 t67 = (u32)(v71 | t58);
                u64 t68 = (u64)((u8*)m99) + ((u64)(s32)t57 << 2);
                At<u32>((void*)t68, 0x0) = t67;
                m113 = t66;
                m112 = m98;
            }
            u32 v72 = (u32)At<u16>((void*)m111, 0x0);
            u32 t69 = (u32)((u32)m97 - 0x1u);
            u64 t70 = (u64)(m99 + ((u64)v72 << 2));
            u64 t71 = (u64)((u8*)t70) + (m113 << 2);
            u32 v73 = At<u32>((void*)t71, 0x0);
            u32 t72 = (u32)(v73 | t58);
            u64 t73 = (u64)((u8*)t70) + (m113 << 2);
            At<u32>((void*)t73, 0x0) = t72;
            if ((u32)m97 != 0x1u) {
                u64 nl2 = m95;
                u64 nl3 = (u64)t69;
                u64 nl4 = m112;
                u64 nl5 = m99;
                u64 nl6 = (u64)t56;
                u64 nl7 = (u64)t57;
                u64 nl8 = m102;
                u64 nl9 = m103;
                u64 nl10 = (u64)t50;
                u64 nl11 = m111;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m115 = m95;
                break;
            }
        }
        m135 = m115;
    }
    return m135;
}
