// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_DelegateListUUP_Invoke(u64, u32, u32, u64) __asm__("_ZN15DelegateListUUP6InvokeEjjPv");

struct ObjB70410 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
};

u64 InitB70410(ObjB70410* self, f32 f0);

// 0x7100B70410
u64 InitB70410(ObjB70410* self, f32 f0) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk20;
    u64 m134;
    if (v0 != 0) {
        u64 v1 = self->mUnk00;
        u64 v2 = self->mUnk08;
        u64 m130;
        if (v1 == v2) {
            m130 = (u64)(u64)self;
        } else {
            u64 m125;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v1;
            u64 l3 = v2;
            for (;;) {
                u64 m12;
                u64 m11;
                u64 m8;
                u64 m9;
                u64 m13;
                f32 l4 = l0;
                u64 l5 = (u64)(u64)(u8*)l2 + 0x10;
                u64 l6 = (u64)(u64)(u8*)l2 + 0x40;
                u64 l7 = 0x1;
                u64 l8 = (u64)(u64)(u8*)l2 + 0x5C;
                u64 l9 = l2;
                u64 l10 = l3;
                for (;;) {
                    u64 v3 = At<u64>((void*)l6, 0x0);
                    u64 t0 = (u64)(v3 >> (l7 & 63));
                    u64 m3;
                    u64 m1;
                    u64 m2;
                    u64 m4;
                    u64 m5;
                    u64 m6;
                    if ((((u32)t0 >> 0) & 1) != 0) {
                        At<u64>(frame, 0x28) = l5;
                        At<u64>(frame, 0x0) = l7;
                        At<u64>(frame, 0x20) = l8;
                        At<u64>(frame, 0x8) = l9;
                        At<u64>(frame, 0x10) = l6;
                        At<u64>(frame, 0x18) = l10;
                        Fn_DelegateListUUP_Invoke(l5, 0x0, l7, l8);
                        u64 v4 = At<u64>(frame, 0x8);
                        u64 v5 = At<u64>(frame, 0x10);
                        u64 v6 = At<u64>(frame, 0x18);
                        u64 v7 = At<u64>(frame, 0x0);
                        u64 v8 = At<u64>(frame, 0x20);
                        u64 v9 = At<u64>(frame, 0x28);
                        m3 = v7;
                        m1 = v9;
                        m2 = v5;
                        m4 = v8;
                        m5 = v4;
                        m6 = v6;
                    } else {
                        m3 = l7;
                        m1 = l5;
                        m2 = l6;
                        m4 = l8;
                        m5 = l9;
                        m6 = l10;
                    }
                    if ((u64)(u64)((u8*)m3 + 0x1) != 0x40ull) {
                        u64 nl5 = m1;
                        u64 nl6 = m2;
                        u64 nl7 = (u64)(u64)(u8*)m3 + 0x1;
                        u64 nl8 = m4;
                        u64 nl9 = m5;
                        u64 nl10 = m6;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m12 = m5;
                        m11 = m4;
                        m8 = m1;
                        m9 = m2;
                        m13 = m6;
                        break;
                    }
                }
                u64 v10 = At<u64>((void*)m12, 0x48);
                u64 m17;
                u64 m19;
                u64 m18;
                u64 m15;
                u64 m16;
                u64 m20;
                if ((((u32)v10 >> 1) & 1) != 0) {
                    At<u64>(frame, 0x8) = m12;
                    At<u64>(frame, 0x20) = m11;
                    At<u64>(frame, 0x28) = m8;
                    At<u64>(frame, 0x10) = m9;
                    At<u64>(frame, 0x18) = m13;
                    Fn_DelegateListUUP_Invoke(m8, 0x1, 0x0, m11);
                    u64 v11 = At<u64>(frame, 0x8);
                    u64 v12 = At<u64>(frame, 0x10);
                    u64 v13 = At<u64>(frame, 0x18);
                    u64 v14 = At<u64>(frame, 0x20);
                    u64 v15 = At<u64>(frame, 0x28);
                    u64 v16 = At<u64>((void*)v11, 0x48);
                    m17 = v16;
                    m19 = v11;
                    m18 = v14;
                    m15 = v15;
                    m16 = v12;
                    m20 = v13;
                } else {
                    m17 = v10;
                    m19 = m12;
                    m18 = m11;
                    m15 = m8;
                    m16 = m9;
                    m20 = m13;
                }
                u64 m24;
                u64 m26;
                u64 m25;
                u64 m22;
                u64 m23;
                u64 m27;
                if ((((u32)m17 >> 2) & 1) != 0) {
                    At<u64>(frame, 0x8) = m19;
                    At<u64>(frame, 0x20) = m18;
                    At<u64>(frame, 0x28) = m15;
                    At<u64>(frame, 0x10) = m16;
                    At<u64>(frame, 0x18) = m20;
                    Fn_DelegateListUUP_Invoke(m15, 0x2, 0x0, m18);
                    u64 v17 = At<u64>(frame, 0x8);
                    u64 v18 = At<u64>(frame, 0x10);
                    u64 v19 = At<u64>(frame, 0x18);
                    u64 v20 = At<u64>(frame, 0x20);
                    u64 v21 = At<u64>(frame, 0x28);
                    u64 v22 = At<u64>((void*)v17, 0x48);
                    m24 = v22;
                    m26 = v17;
                    m25 = v20;
                    m22 = v21;
                    m23 = v18;
                    m27 = v19;
                } else {
                    m24 = m17;
                    m26 = m19;
                    m25 = m18;
                    m22 = m15;
                    m23 = m16;
                    m27 = m20;
                }
                u64 m31;
                u64 m33;
                u64 m32;
                u64 m29;
                u64 m30;
                u64 m34;
                if ((((u32)m24 >> 3) & 1) != 0) {
                    At<u64>(frame, 0x8) = m26;
                    At<u64>(frame, 0x20) = m25;
                    At<u64>(frame, 0x28) = m22;
                    At<u64>(frame, 0x10) = m23;
                    At<u64>(frame, 0x18) = m27;
                    Fn_DelegateListUUP_Invoke(m22, 0x3, 0x0, m25);
                    u64 v23 = At<u64>(frame, 0x8);
                    u64 v24 = At<u64>(frame, 0x10);
                    u64 v25 = At<u64>(frame, 0x18);
                    u64 v26 = At<u64>(frame, 0x20);
                    u64 v27 = At<u64>(frame, 0x28);
                    u64 v28 = At<u64>((void*)v23, 0x48);
                    m31 = v28;
                    m33 = v23;
                    m32 = v26;
                    m29 = v27;
                    m30 = v24;
                    m34 = v25;
                } else {
                    m31 = m24;
                    m33 = m26;
                    m32 = m25;
                    m29 = m22;
                    m30 = m23;
                    m34 = m27;
                }
                u64 m38;
                u64 m40;
                u64 m39;
                u64 m36;
                u64 m37;
                u64 m41;
                if ((((u32)m31 >> 4) & 1) != 0) {
                    At<u64>(frame, 0x8) = m33;
                    At<u64>(frame, 0x20) = m32;
                    At<u64>(frame, 0x28) = m29;
                    At<u64>(frame, 0x10) = m30;
                    At<u64>(frame, 0x18) = m34;
                    Fn_DelegateListUUP_Invoke(m29, 0x4, 0x0, m32);
                    u64 v29 = At<u64>(frame, 0x8);
                    u64 v30 = At<u64>(frame, 0x10);
                    u64 v31 = At<u64>(frame, 0x18);
                    u64 v32 = At<u64>(frame, 0x20);
                    u64 v33 = At<u64>(frame, 0x28);
                    u64 v34 = At<u64>((void*)v29, 0x48);
                    m38 = v34;
                    m40 = v29;
                    m39 = v32;
                    m36 = v33;
                    m37 = v30;
                    m41 = v31;
                } else {
                    m38 = m31;
                    m40 = m33;
                    m39 = m32;
                    m36 = m29;
                    m37 = m30;
                    m41 = m34;
                }
                u64 m45;
                u64 m47;
                u64 m46;
                u64 m43;
                u64 m44;
                u64 m48;
                if ((((u32)m38 >> 5) & 1) != 0) {
                    At<u64>(frame, 0x8) = m40;
                    At<u64>(frame, 0x20) = m39;
                    At<u64>(frame, 0x28) = m36;
                    At<u64>(frame, 0x10) = m37;
                    At<u64>(frame, 0x18) = m41;
                    Fn_DelegateListUUP_Invoke(m36, 0x5, 0x0, m39);
                    u64 v35 = At<u64>(frame, 0x8);
                    u64 v36 = At<u64>(frame, 0x10);
                    u64 v37 = At<u64>(frame, 0x18);
                    u64 v38 = At<u64>(frame, 0x20);
                    u64 v39 = At<u64>(frame, 0x28);
                    u64 v40 = At<u64>((void*)v35, 0x48);
                    m45 = v40;
                    m47 = v35;
                    m46 = v38;
                    m43 = v39;
                    m44 = v36;
                    m48 = v37;
                } else {
                    m45 = m38;
                    m47 = m40;
                    m46 = m39;
                    m43 = m36;
                    m44 = m37;
                    m48 = m41;
                }
                u64 m52;
                u64 m54;
                u64 m53;
                u64 m50;
                u64 m51;
                u64 m55;
                if ((((u32)m45 >> 6) & 1) != 0) {
                    At<u64>(frame, 0x8) = m47;
                    At<u64>(frame, 0x20) = m46;
                    At<u64>(frame, 0x28) = m43;
                    At<u64>(frame, 0x10) = m44;
                    At<u64>(frame, 0x18) = m48;
                    Fn_DelegateListUUP_Invoke(m43, 0x6, 0x0, m46);
                    u64 v41 = At<u64>(frame, 0x8);
                    u64 v42 = At<u64>(frame, 0x10);
                    u64 v43 = At<u64>(frame, 0x18);
                    u64 v44 = At<u64>(frame, 0x20);
                    u64 v45 = At<u64>(frame, 0x28);
                    u64 v46 = At<u64>((void*)v41, 0x48);
                    m52 = v46;
                    m54 = v41;
                    m53 = v44;
                    m50 = v45;
                    m51 = v42;
                    m55 = v43;
                } else {
                    m52 = m45;
                    m54 = m47;
                    m53 = m46;
                    m50 = m43;
                    m51 = m44;
                    m55 = m48;
                }
                u64 m59;
                u64 m61;
                u64 m60;
                u64 m57;
                u64 m58;
                u64 m62;
                if ((((u32)m52 >> 7) & 1) != 0) {
                    At<u64>(frame, 0x8) = m54;
                    At<u64>(frame, 0x20) = m53;
                    At<u64>(frame, 0x28) = m50;
                    At<u64>(frame, 0x10) = m51;
                    At<u64>(frame, 0x18) = m55;
                    Fn_DelegateListUUP_Invoke(m50, 0x7, 0x0, m53);
                    u64 v47 = At<u64>(frame, 0x8);
                    u64 v48 = At<u64>(frame, 0x10);
                    u64 v49 = At<u64>(frame, 0x18);
                    u64 v50 = At<u64>(frame, 0x20);
                    u64 v51 = At<u64>(frame, 0x28);
                    u64 v52 = At<u64>((void*)v47, 0x48);
                    m59 = v52;
                    m61 = v47;
                    m60 = v50;
                    m57 = v51;
                    m58 = v48;
                    m62 = v49;
                } else {
                    m59 = m52;
                    m61 = m54;
                    m60 = m53;
                    m57 = m50;
                    m58 = m51;
                    m62 = m55;
                }
                u64 m66;
                u64 m68;
                u64 m67;
                u64 m64;
                u64 m65;
                u64 m69;
                if ((((u32)m59 >> 8) & 1) != 0) {
                    At<u64>(frame, 0x8) = m61;
                    At<u64>(frame, 0x20) = m60;
                    At<u64>(frame, 0x28) = m57;
                    At<u64>(frame, 0x10) = m58;
                    At<u64>(frame, 0x18) = m62;
                    Fn_DelegateListUUP_Invoke(m57, 0x8, 0x0, m60);
                    u64 v53 = At<u64>(frame, 0x8);
                    u64 v54 = At<u64>(frame, 0x10);
                    u64 v55 = At<u64>(frame, 0x18);
                    u64 v56 = At<u64>(frame, 0x20);
                    u64 v57 = At<u64>(frame, 0x28);
                    u64 v58 = At<u64>((void*)v53, 0x48);
                    m66 = v58;
                    m68 = v53;
                    m67 = v56;
                    m64 = v57;
                    m65 = v54;
                    m69 = v55;
                } else {
                    m66 = m59;
                    m68 = m61;
                    m67 = m60;
                    m64 = m57;
                    m65 = m58;
                    m69 = m62;
                }
                u64 m73;
                u64 m75;
                u64 m74;
                u64 m71;
                u64 m72;
                u64 m76;
                if ((((u32)m66 >> 9) & 1) != 0) {
                    At<u64>(frame, 0x8) = m68;
                    At<u64>(frame, 0x20) = m67;
                    At<u64>(frame, 0x28) = m64;
                    At<u64>(frame, 0x10) = m65;
                    At<u64>(frame, 0x18) = m69;
                    Fn_DelegateListUUP_Invoke(m64, 0x9, 0x0, m67);
                    u64 v59 = At<u64>(frame, 0x8);
                    u64 v60 = At<u64>(frame, 0x10);
                    u64 v61 = At<u64>(frame, 0x18);
                    u64 v62 = At<u64>(frame, 0x20);
                    u64 v63 = At<u64>(frame, 0x28);
                    u64 v64 = At<u64>((void*)v59, 0x48);
                    m73 = v64;
                    m75 = v59;
                    m74 = v62;
                    m71 = v63;
                    m72 = v60;
                    m76 = v61;
                } else {
                    m73 = m66;
                    m75 = m68;
                    m74 = m67;
                    m71 = m64;
                    m72 = m65;
                    m76 = m69;
                }
                u64 m80;
                u64 m82;
                u64 m81;
                u64 m78;
                u64 m79;
                u64 m83;
                if ((((u32)m73 >> 10) & 1) != 0) {
                    At<u64>(frame, 0x8) = m75;
                    At<u64>(frame, 0x20) = m74;
                    At<u64>(frame, 0x28) = m71;
                    At<u64>(frame, 0x10) = m72;
                    At<u64>(frame, 0x18) = m76;
                    Fn_DelegateListUUP_Invoke(m71, 0xA, 0x0, m74);
                    u64 v65 = At<u64>(frame, 0x8);
                    u64 v66 = At<u64>(frame, 0x10);
                    u64 v67 = At<u64>(frame, 0x18);
                    u64 v68 = At<u64>(frame, 0x20);
                    u64 v69 = At<u64>(frame, 0x28);
                    u64 v70 = At<u64>((void*)v65, 0x48);
                    m80 = v70;
                    m82 = v65;
                    m81 = v68;
                    m78 = v69;
                    m79 = v66;
                    m83 = v67;
                } else {
                    m80 = m73;
                    m82 = m75;
                    m81 = m74;
                    m78 = m71;
                    m79 = m72;
                    m83 = m76;
                }
                u64 m87;
                u64 m89;
                u64 m88;
                u64 m85;
                u64 m86;
                u64 m90;
                if ((((u32)m80 >> 11) & 1) != 0) {
                    At<u64>(frame, 0x8) = m82;
                    At<u64>(frame, 0x20) = m81;
                    At<u64>(frame, 0x28) = m78;
                    At<u64>(frame, 0x10) = m79;
                    At<u64>(frame, 0x18) = m83;
                    Fn_DelegateListUUP_Invoke(m78, 0xB, 0x0, m81);
                    u64 v71 = At<u64>(frame, 0x8);
                    u64 v72 = At<u64>(frame, 0x10);
                    u64 v73 = At<u64>(frame, 0x18);
                    u64 v74 = At<u64>(frame, 0x20);
                    u64 v75 = At<u64>(frame, 0x28);
                    u64 v76 = At<u64>((void*)v71, 0x48);
                    m87 = v76;
                    m89 = v71;
                    m88 = v74;
                    m85 = v75;
                    m86 = v72;
                    m90 = v73;
                } else {
                    m87 = m80;
                    m89 = m82;
                    m88 = m81;
                    m85 = m78;
                    m86 = m79;
                    m90 = m83;
                }
                u64 m94;
                u64 m96;
                u64 m95;
                u64 m92;
                u64 m93;
                u64 m97;
                if ((((u32)m87 >> 12) & 1) != 0) {
                    At<u64>(frame, 0x8) = m89;
                    At<u64>(frame, 0x20) = m88;
                    At<u64>(frame, 0x28) = m85;
                    At<u64>(frame, 0x10) = m86;
                    At<u64>(frame, 0x18) = m90;
                    Fn_DelegateListUUP_Invoke(m85, 0xC, 0x0, m88);
                    u64 v77 = At<u64>(frame, 0x8);
                    u64 v78 = At<u64>(frame, 0x10);
                    u64 v79 = At<u64>(frame, 0x18);
                    u64 v80 = At<u64>(frame, 0x20);
                    u64 v81 = At<u64>(frame, 0x28);
                    u64 v82 = At<u64>((void*)v77, 0x48);
                    m94 = v82;
                    m96 = v77;
                    m95 = v80;
                    m92 = v81;
                    m93 = v78;
                    m97 = v79;
                } else {
                    m94 = m87;
                    m96 = m89;
                    m95 = m88;
                    m92 = m85;
                    m93 = m86;
                    m97 = m90;
                }
                u64 m101;
                u64 m103;
                u64 m102;
                u64 m99;
                u64 m100;
                u64 m104;
                if ((((u32)m94 >> 13) & 1) != 0) {
                    At<u64>(frame, 0x8) = m96;
                    At<u64>(frame, 0x20) = m95;
                    At<u64>(frame, 0x28) = m92;
                    At<u64>(frame, 0x10) = m93;
                    At<u64>(frame, 0x18) = m97;
                    Fn_DelegateListUUP_Invoke(m92, 0xD, 0x0, m95);
                    u64 v83 = At<u64>(frame, 0x8);
                    u64 v84 = At<u64>(frame, 0x10);
                    u64 v85 = At<u64>(frame, 0x18);
                    u64 v86 = At<u64>(frame, 0x20);
                    u64 v87 = At<u64>(frame, 0x28);
                    u64 v88 = At<u64>((void*)v83, 0x48);
                    m101 = v88;
                    m103 = v83;
                    m102 = v86;
                    m99 = v87;
                    m100 = v84;
                    m104 = v85;
                } else {
                    m101 = m94;
                    m103 = m96;
                    m102 = m95;
                    m99 = m92;
                    m100 = m93;
                    m104 = m97;
                }
                u64 m108;
                u64 m110;
                u64 m109;
                u64 m106;
                u64 m107;
                u64 m111;
                if ((((u32)m101 >> 14) & 1) != 0) {
                    At<u64>(frame, 0x8) = m103;
                    At<u64>(frame, 0x20) = m102;
                    At<u64>(frame, 0x28) = m99;
                    At<u64>(frame, 0x10) = m100;
                    At<u64>(frame, 0x18) = m104;
                    Fn_DelegateListUUP_Invoke(m99, 0xE, 0x0, m102);
                    u64 v89 = At<u64>(frame, 0x8);
                    u64 v90 = At<u64>(frame, 0x10);
                    u64 v91 = At<u64>(frame, 0x18);
                    u64 v92 = At<u64>(frame, 0x20);
                    u64 v93 = At<u64>(frame, 0x28);
                    u64 v94 = At<u64>((void*)v89, 0x48);
                    m108 = v94;
                    m110 = v89;
                    m109 = v92;
                    m106 = v93;
                    m107 = v90;
                    m111 = v91;
                } else {
                    m108 = m101;
                    m110 = m103;
                    m109 = m102;
                    m106 = m99;
                    m107 = m100;
                    m111 = m104;
                }
                u64 m115;
                u64 m117;
                u64 m114;
                u64 m118;
                u64 m113;
                u64 m116;
                if ((((u32)m108 >> 15) & 1) != 0) {
                    At<u64>(frame, 0x8) = m110;
                    At<u64>(frame, 0x20) = m109;
                    At<u64>(frame, 0x28) = m106;
                    At<u64>(frame, 0x10) = m107;
                    At<u64>(frame, 0x18) = m111;
                    Fn_DelegateListUUP_Invoke(m106, 0xF, 0x0, m109);
                    u64 v95 = At<u64>(frame, 0x8);
                    u64 v96 = At<u64>(frame, 0x10);
                    u64 v97 = At<u64>(frame, 0x18);
                    u64 v98 = At<u64>(frame, 0x20);
                    u64 v99 = At<u64>(frame, 0x28);
                    u64 v100 = At<u64>((void*)v95, 0x48);
                    m115 = v100;
                    m117 = v95;
                    m114 = v96;
                    m118 = v97;
                    m113 = v99;
                    m116 = v98;
                } else {
                    m115 = m108;
                    m117 = m110;
                    m114 = m107;
                    m118 = m111;
                    m113 = m106;
                    m116 = m109;
                }
                u64 m122;
                u64 m121;
                u64 m123;
                u64 m120;
                if ((((u32)m115 >> 16) & 1) != 0) {
                    At<u64>(frame, 0x8) = m117;
                    At<u64>(frame, 0x10) = m114;
                    At<u64>(frame, 0x18) = m118;
                    u64 r16 = Fn_DelegateListUUP_Invoke(m113, 0x10, 0x0, m116);
                    u64 v101 = At<u64>(frame, 0x8);
                    u64 v102 = At<u64>(frame, 0x10);
                    u64 v103 = At<u64>(frame, 0x18);
                    m122 = v101;
                    m121 = v102;
                    m123 = v103;
                    m120 = r16;
                } else {
                    m122 = m117;
                    m121 = m114;
                    m123 = m118;
                    m120 = m113;
                }
                u64 v104 = At<u64>((void*)m122, 0x8);
                At<u64>((void*)m121, 0x0) = 0x0;
                At<u64>((void*)m121, 0x8) = 0x0;
                if (v104 != m123) {
                    u64 nl1 = m120;
                    u64 nl2 = v104;
                    u64 nl3 = m123;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m125 = m120;
                    break;
                }
            }
            m130 = m125;
        }
        m134 = m130;
    } else {
        m134 = (u64)(u64)self;
    }
    return m134;
}
