// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100332000(u64) __asm__("Fn_7100332000");
void Fn_710046819C(u64) __asm__("Fn_710046819C");
void Fn_71009C0150(u64) __asm__("Fn_71009C0150");
void Fn_7100A45458(u64) __asm__("Fn_7100A45458");
void Fn_7100A455A8(void*) __asm__("Fn_7100A455A8");
void Fn_7100A45604(void*) __asm__("Fn_7100A45604");
void Fn_7100A456A0(u64) __asm__("Fn_7100A456A0");
Pair2 Fn_7100A45758(void*) __asm__("Fn_7100A45758");
Floats4f Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA44E38 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x5C];
    u8 mUnk60;  // 0x60
    u8 mPad61[0xF];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x5C];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0xF];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x5C];
    u8 mUnk140;  // 0x140
    u8 mPad141[0xF];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x338];
    u64 mUnk4E8;  // 0x4E8
    u8 mPad4F0[0x10];
    u64 mUnk500;  // 0x500
    u8 mPad508[0x10];
    u64 mUnk518;  // 0x518
    u8 mPad520[0x10];
    u64 mUnk530;  // 0x530
    u8 mPad538[0x10];
    u64 mUnk548;  // 0x548
    u8 mPad550[0x70];
    u32 mUnk5C0;  // 0x5C0
    u8 mPad5C4[0x5C];
    u8 mUnk620;  // 0x620
    u8 mPad621[0x7];
    u32 mUnk628;  // 0x628
    u8 mPad62C[0x5C];
    u8 mUnk688;  // 0x688
    u8 mPad689[0x7];
    u64 mUnk690;  // 0x690
    u8 mPad698[0x20];
    u8 mUnk6B8;  // 0x6B8
    u8 mPad6B9[0x7];
    u32 mUnk6C0;  // 0x6C0
    u8 mPad6C4[0x5C];
    u8 mUnk720;  // 0x720
    u8 mPad721[0x7];
    u32 mUnk728;  // 0x728
    u8 mPad72C[0x5C];
    u8 mUnk788;  // 0x788
    u8 mPad789[0x7];
    u64 mUnk790;  // 0x790
    u8 mPad798[0x20];
    u8 mUnk7B8;  // 0x7B8
    u8 mPad7B9[0x7];
    u32 mUnk7C0;  // 0x7C0
    u8 mPad7C4[0x5C];
    u8 mUnk820;  // 0x820
    u8 mPad821[0x7];
    u64 mUnk828;  // 0x828
    u8 mPad830[0x20];
    u8 mUnk850;  // 0x850
    u8 mPad851[0x7];
    u32 mUnk858;  // 0x858
    u8 mPad85C[0x5C];
    u8 mUnk8B8;  // 0x8B8
    u8 mPad8B9[0x7];
    u64 mUnk8C0;  // 0x8C0
    u8 mPad8C8[0x20];
    u8 mUnk8E8;  // 0x8E8
    u8 mPad8E9[0x7];
    u32 mUnk8F0;  // 0x8F0
    u8 mPad8F4[0x5C];
    u8 mUnk950;  // 0x950
    u8 mPad951[0xF];
    u64 mUnk960;  // 0x960
    u8 mPad968[0x8];
    u64 mUnk970;  // 0x970
    u8 mPad978[0x8];
    u64 mUnk980;  // 0x980
    u8 mPad988[0x8];
    u64 mUnk990;  // 0x990
    u8 mPad998[0x8];
    u64 mUnk9A0;  // 0x9A0
    u8 mPad9A8[0x8];
    u64 mUnk9B0;  // 0x9B0
    u8 mPad9B8[0x8];
    u64 mUnk9C0;  // 0x9C0
    u8 mPad9C8[0x590];
    u8 mUnkF58;  // 0xF58
    u8 mPadF59[0x37];
    u8 mUnkF90;  // 0xF90
    u8 mPadF91[0xF];
    u64 mUnkFA0;  // 0xFA0
    u8 mPadFA8[0x98];
    u64 mUnk1040;  // 0x1040
    u8 mPad1048[0x8];
    u64 mUnk1050;  // 0x1050
    u8 mPad1058[0x8];
    u64 mUnk1060;  // 0x1060
    u8 mPad1068[0x490];
    u64 mUnk14F8;  // 0x14F8
    u8 mPad1500[0x8];
    u64 mUnk1508;  // 0x1508
};

void Fn_7100A44E38(ObjA44E38* self) __asm__("Fn_7100A44E38");

// 0x7100A44E38
void Fn_7100A44E38(ObjA44E38* self) {
    u64 t0 = (u64)((u64)(u64)self + 0x1538ull);
    Fn_71009C0150(t0);
    u64 t1 = (u64)((u64)(u64)self + 0x1530ull);
    Fn_710046819C(t1);
    u64 t2 = (u64)((u64)(u64)self + 0x1510ull);
    Fn_7100A456A0(t2);
    u64 v0 = self->mUnk1508;
    Fn_Free(v0);
    u64 v1 = self->mUnk14F8;
    Fn_Free(v1);
    u64 t3 = (u64)((u64)(u64)self + 0x14B0ull);
    Fn_7100A45458(t3);
    u64 t4 = (u64)((u64)(u64)self + 0x1470ull);
    Fn_7100A45458(t4);
    u64 t5 = (u64)((u64)(u64)self + 0x1430ull);
    Fn_7100A45458(t5);
    u64 t6 = (u64)((u64)(u64)self + 0x13F0ull);
    Fn_7100A45458(t6);
    u64 t7 = (u64)((u64)(u64)self + 0x13B0ull);
    Fn_7100A45458(t7);
    u64 t8 = (u64)((u64)(u64)self + 0x1370ull);
    Fn_7100A45458(t8);
    u64 t9 = (u64)((u64)(u64)self + 0x1330ull);
    Fn_7100A45458(t9);
    u64 t10 = (u64)((u64)(u64)self + 0x1068ull);
    Fn_7100332000(t10);
    u64 v2 = self->mUnk1060;
    u32 m1;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t12;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v3 = self->mUnk1060;  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u64 v6 = self->mUnk1050;
    u32 m9;
    u32 t16 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t16;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v7 = self->mUnk1050;  // warm 1
        u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
        ((void (*)(u64))v9)(v7);  // warm 1
    }
    u64 v10 = self->mUnk1040;
    u32 m17;
    u32 t20 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t20;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v11 = self->mUnk1040;  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        ((void (*)(u64))v13)(v11);  // warm 1
    }
    Fn_7100A45604((u8*)self + 0xFA8);
    u64 v14 = self->mUnkFA0;
    u32 m25;
    u32 t24 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t24;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v15 = self->mUnkFA0;  // warm 1
        u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
        u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
        ((void (*)(u64))v17)(v15);  // warm 1
    }
    u32 v18 = (u32)self->mUnkF90;
    if (!(v18 == 0)) {
        Fn_7100019F00((u8*)self + 0xF78);
    }
    u32 v19 = (u32)self->mUnkF58;
    if (!(v19 == 0)) {
        Fn_7100019F00((u8*)self + 0xF40);
    }
    Fn_7100A455A8((u8*)self + 0x9C8);
    u64 v20 = self->mUnk9C0;
    Fn_Free(v20);
    u64 v21 = self->mUnk9B0;
    Fn_Free(v21);
    u64 v22 = self->mUnk9A0;
    Fn_Free(v22);
    u64 v23 = self->mUnk990;
    Fn_Free(v23);
    u64 v24 = self->mUnk980;
    Fn_Free(v24);
    u64 v25 = self->mUnk970;
    Fn_Free(v25);
    u64 v26 = self->mUnk960;
    Floats4f r27 = Fn_Free(v26);
    u32 v27 = (u32)self->mUnk950;
    if (!(v27 == 0)) {
        u32 v28 = self->mUnk8F0;
        if (!((s32)v28 < (s32)0x1u)) {
            u64 l4 = (u64)((u64)self + 0x8F8);
            u64 l6 = 0x0;
            u64 l7 = (u64)((u64)self + 0x8F8);
            for (;;) {
                u64 v29 = At<u64>((void*)l7, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x0);
                Floats4f r28 = ((Floats4f (*)(u64))v30)(l4);
                u64 v31 = (u64)(s32)self->mUnk8F0;
                if ((s64)(u64)((u64)l6 + 0x1) < (s64)v31) {
                    u64 nl4 = (u64)((u64)l7 + 0x28);
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    u64 nl7 = (u64)((u64)l7 + 0x28);
                    l4 = nl4;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v32 = (u32)self->mUnk8E8;
    if (!(v32 == 0)) {
        u64 v33 = self->mUnk8C0;
        u64 v34 = At<u64>((void*)v33, 0x0);
        Pair2 p29 = ((Pair2 (*)(void*))v34)((u8*)self + 0x8C0);
        u64 y29 = p29.y;
    }
    u32 v35 = (u32)self->mUnk8B8;
    if (!(v35 == 0)) {
        u32 v36 = self->mUnk858;
        if (!((s32)v36 < (s32)0x1u)) {
            u64 l8 = (u64)((u64)self + 0x860);
            u64 l10 = 0x0;
            u64 l11 = (u64)((u64)self + 0x860);
            for (;;) {
                u64 v37 = At<u64>((void*)l11, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x0);
                Pair2 p30 = ((Pair2 (*)(u64))v38)(l8);
                u64 y30 = p30.y;
                u64 v39 = (u64)(s32)self->mUnk858;
                if ((s64)(u64)((u64)l10 + 0x1) < (s64)v39) {
                    u64 nl8 = (u64)((u64)l11 + 0x28);
                    u64 nl10 = (u64)((u64)l10 + 0x1);
                    u64 nl11 = (u64)((u64)l11 + 0x28);
                    l8 = nl8;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v40 = (u32)self->mUnk850;
    if (!(v40 == 0)) {
        u64 v41 = self->mUnk828;
        u64 v42 = At<u64>((void*)v41, 0x0);
        Pair2 p31 = ((Pair2 (*)(void*))v42)((u8*)self + 0x828);
        u64 y31 = p31.y;
    }
    u32 v43 = (u32)self->mUnk820;
    if (!(v43 == 0)) {
        u32 v44 = self->mUnk7C0;
        if (!((s32)v44 < (s32)0x1u)) {
            u64 l12 = (u64)((u64)self + 0x7C8);
            u64 l14 = 0x0;
            u64 l15 = (u64)((u64)self + 0x7C8);
            for (;;) {
                u64 v45 = At<u64>((void*)l15, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x0);
                Pair2 p32 = ((Pair2 (*)(u64))v46)(l12);
                u64 y32 = p32.y;
                u64 v47 = (u64)(s32)self->mUnk7C0;
                if ((s64)(u64)((u64)l14 + 0x1) < (s64)v47) {
                    u64 nl12 = (u64)((u64)l15 + 0x28);
                    u64 nl14 = (u64)((u64)l14 + 0x1);
                    u64 nl15 = (u64)((u64)l15 + 0x28);
                    l12 = nl12;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v48 = (u32)self->mUnk7B8;
    if (!(v48 == 0)) {
        u64 v49 = self->mUnk790;
        u64 v50 = At<u64>((void*)v49, 0x0);
        Pair2 p33 = ((Pair2 (*)(void*))v50)((u8*)self + 0x790);
        u64 y33 = p33.y;
    }
    u32 v51 = (u32)self->mUnk788;
    if (!(v51 == 0)) {
        u32 v52 = self->mUnk728;
        if (!((s32)v52 < (s32)0x1u)) {
            u64 l16 = (u64)((u64)self + 0x730);
            u64 l18 = 0x0;
            u64 l19 = (u64)((u64)self + 0x730);
            for (;;) {
                u64 v53 = At<u64>((void*)l19, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x0);
                Pair2 p34 = ((Pair2 (*)(u64))v54)(l16);
                u64 y34 = p34.y;
                u64 v55 = (u64)(s32)self->mUnk728;
                if ((s64)(u64)((u64)l18 + 0x1) < (s64)v55) {
                    u64 nl16 = (u64)((u64)l19 + 0x28);
                    u64 nl18 = (u64)((u64)l18 + 0x1);
                    u64 nl19 = (u64)((u64)l19 + 0x28);
                    l16 = nl16;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v56 = (u32)self->mUnk720;
    if (!(v56 == 0)) {
        u32 v57 = self->mUnk6C0;
        if (!((s32)v57 < (s32)0x1u)) {
            u64 l20 = (u64)((u64)self + 0x6C8);
            u64 l22 = 0x0;
            u64 l23 = (u64)((u64)self + 0x6C8);
            for (;;) {
                u64 v58 = At<u64>((void*)l23, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x0);
                Pair2 p35 = ((Pair2 (*)(u64))v59)(l20);
                u64 y35 = p35.y;
                u64 v60 = (u64)(s32)self->mUnk6C0;
                if ((s64)(u64)((u64)l22 + 0x1) < (s64)v60) {
                    u64 nl20 = (u64)((u64)l23 + 0x28);
                    u64 nl22 = (u64)((u64)l22 + 0x1);
                    u64 nl23 = (u64)((u64)l23 + 0x28);
                    l20 = nl20;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v61 = (u32)self->mUnk6B8;
    if (!(v61 == 0)) {
        u64 v62 = self->mUnk690;
        u64 v63 = At<u64>((void*)v62, 0x0);
        Pair2 p36 = ((Pair2 (*)(void*))v63)((u8*)self + 0x690);
        u64 y36 = p36.y;
    }
    u32 v64 = (u32)self->mUnk688;
    if (!(v64 == 0)) {
        u32 v65 = self->mUnk628;
        if (!((s32)v65 < (s32)0x1u)) {
            u64 l24 = (u64)((u64)self + 0x630);
            u64 l26 = 0x0;
            u64 l27 = (u64)((u64)self + 0x630);
            for (;;) {
                u64 v66 = At<u64>((void*)l27, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x0);
                Pair2 p37 = ((Pair2 (*)(u64))v67)(l24);
                u64 y37 = p37.y;
                u64 v68 = (u64)(s32)self->mUnk628;
                if ((s64)(u64)((u64)l26 + 0x1) < (s64)v68) {
                    u64 nl24 = (u64)((u64)l27 + 0x28);
                    u64 nl26 = (u64)((u64)l26 + 0x1);
                    u64 nl27 = (u64)((u64)l27 + 0x28);
                    l24 = nl24;
                    l26 = nl26;
                    l27 = nl27;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v69 = (u32)self->mUnk620;
    if (!(v69 == 0)) {
        u32 v70 = self->mUnk5C0;
        if (!((s32)v70 < (s32)0x1u)) {
            u64 l28 = (u64)((u64)self + 0x5C8);
            u64 l30 = 0x0;
            u64 l31 = (u64)((u64)self + 0x5C8);
            for (;;) {
                u64 v71 = At<u64>((void*)l31, 0x0);
                u64 v72 = At<u64>((void*)v71, 0x0);
                Pair2 p38 = ((Pair2 (*)(u64))v72)(l28);
                u64 y38 = p38.y;
                u64 v73 = (u64)(s32)self->mUnk5C0;
                if ((s64)(u64)((u64)l30 + 0x1) < (s64)v73) {
                    u64 nl28 = (u64)((u64)l31 + 0x28);
                    u64 nl30 = (u64)((u64)l30 + 0x1);
                    u64 nl31 = (u64)((u64)l31 + 0x28);
                    l28 = nl28;
                    l30 = nl30;
                    l31 = nl31;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v74 = self->mUnk548;
    Fn_Free(v74);
    u64 v75 = self->mUnk530;
    Fn_Free(v75);
    u64 v76 = self->mUnk518;
    Fn_Free(v76);
    u64 v77 = self->mUnk500;
    Fn_Free(v77);
    u64 v78 = self->mUnk4E8;
    Fn_Free(v78);
    Pair2 p44 = Fn_7100A45758((u8*)self + 0x1B0);
    u64 y44 = p44.y;
    u64 v79 = self->mUnk1A8;
    if (!(v79 == 0)) {
        self->mUnk1A8 = 0x0;
        u64 v80 = At<u64>((void*)v79, 0x0);
        u64 v81 = At<u64>((void*)v80, 0x8);
        Pair2 p45 = ((Pair2 (*)(u64))v81)(v79);
        u64 y45 = p45.y;
    }
    u64 v82 = self->mUnk1A0;
    if (!(v82 == 0)) {
        self->mUnk1A0 = 0x0;
        u64 v83 = At<u64>((void*)v82, 0x0);
        u64 v84 = At<u64>((void*)v83, 0x8);
        Pair2 p46 = ((Pair2 (*)(u64))v84)(v82);
        u64 y46 = p46.y;
    }
    u64 v85 = self->mUnk198;
    if (!(v85 == 0)) {
        self->mUnk198 = 0x0;
        u64 v86 = At<u64>((void*)v85, 0x0);
        u64 v87 = At<u64>((void*)v86, 0x8);
        Pair2 p47 = ((Pair2 (*)(u64))v87)(v85);
        u64 y47 = p47.y;
    }
    u64 v88 = self->mUnk190;
    if (!(v88 == 0)) {
        self->mUnk190 = 0x0;
        u64 v89 = At<u64>((void*)v88, 0x0);
        u64 v90 = At<u64>((void*)v89, 0x8);
        Pair2 p48 = ((Pair2 (*)(u64))v90)(v88);
        u64 y48 = p48.y;
    }
    u64 v91 = self->mUnk188;
    if (!(v91 == 0)) {
        self->mUnk188 = 0x0;
        u64 v92 = At<u64>((void*)v91, 0x0);
        u64 v93 = At<u64>((void*)v92, 0x8);
        Pair2 p49 = ((Pair2 (*)(u64))v93)(v91);
        u64 y49 = p49.y;
    }
    u64 v94 = self->mUnk180;
    if (!(v94 == 0)) {
        self->mUnk180 = 0x0;
        u64 v95 = At<u64>((void*)v94, 0x0);
        u64 v96 = At<u64>((void*)v95, 0x8);
        Pair2 p50 = ((Pair2 (*)(u64))v96)(v94);
        u64 y50 = p50.y;
    }
    u64 v97 = self->mUnk178;
    if (!(v97 == 0)) {
        self->mUnk178 = 0x0;
        u64 v98 = At<u64>((void*)v97, 0x0);
        u64 v99 = At<u64>((void*)v98, 0x8);
        Pair2 p51 = ((Pair2 (*)(u64))v99)(v97);
        u64 y51 = p51.y;
    }
    u64 v100 = self->mUnk170;
    if (!(v100 == 0)) {
        self->mUnk170 = 0x0;
        u64 v101 = At<u64>((void*)v100, 0x0);
        u64 v102 = At<u64>((void*)v101, 0x8);
        Pair2 p52 = ((Pair2 (*)(u64))v102)(v100);
        u64 y52 = p52.y;
    }
    u64 v103 = self->mUnk168;
    if (!(v103 == 0)) {
        self->mUnk168 = 0x0;
        u64 v104 = At<u64>((void*)v103, 0x0);
        u64 v105 = At<u64>((void*)v104, 0x8);
        Pair2 p53 = ((Pair2 (*)(u64))v105)(v103);
        u64 y53 = p53.y;
    }
    u64 v106 = self->mUnk160;
    if (!(v106 == 0)) {
        self->mUnk160 = 0x0;
        u64 v107 = At<u64>((void*)v106, 0x0);
        u64 v108 = At<u64>((void*)v107, 0x8);
        Pair2 p54 = ((Pair2 (*)(u64))v108)(v106);
        u64 y54 = p54.y;
    }
    u64 v109 = self->mUnk158;
    if (!(v109 == 0)) {
        self->mUnk158 = 0x0;
        u64 v110 = At<u64>((void*)v109, 0x0);
        u64 v111 = At<u64>((void*)v110, 0x8);
        Pair2 p55 = ((Pair2 (*)(u64))v111)(v109);
        u64 y55 = p55.y;
    }
    u64 v112 = self->mUnk150;
    if (!(v112 == 0)) {
        self->mUnk150 = 0x0;
        u64 v113 = At<u64>((void*)v112, 0x0);
        u64 v114 = At<u64>((void*)v113, 0x8);
        Pair2 p56 = ((Pair2 (*)(u64))v114)(v112);
        u64 y56 = p56.y;
    }
    u32 v115 = (u32)self->mUnk140;
    if (!(v115 == 0)) {
        u32 v116 = self->mUnkE0;
        if (!((s32)v116 < (s32)0x1u)) {
            u64 l32 = (u64)((u64)self + 0xE8);
            u64 l34 = 0x0;
            u64 l35 = (u64)((u64)self + 0xE8);
            for (;;) {
                u64 v117 = At<u64>((void*)l35, 0x0);
                u64 v118 = At<u64>((void*)v117, 0x0);
                Pair2 p57 = ((Pair2 (*)(u64))v118)(l32);
                u64 y57 = p57.y;
                u64 v119 = (u64)(s32)self->mUnkE0;
                if ((s64)(u64)((u64)l34 + 0x1) < (s64)v119) {
                    u64 nl32 = (u64)((u64)l35 + 0x28);
                    u64 nl34 = (u64)((u64)l34 + 0x1);
                    u64 nl35 = (u64)((u64)l35 + 0x28);
                    l32 = nl32;
                    l34 = nl34;
                    l35 = nl35;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v120 = (u32)self->mUnkD0;
    if (!(v120 == 0)) {
        u32 v121 = self->mUnk70;
        if (!((s32)v121 < (s32)0x1u)) {
            u64 l36 = (u64)((u64)self + 0x78);
            u64 l38 = 0x0;
            u64 l39 = (u64)((u64)self + 0x78);
            for (;;) {
                u64 v122 = At<u64>((void*)l39, 0x0);
                u64 v123 = At<u64>((void*)v122, 0x0);
                Pair2 p58 = ((Pair2 (*)(u64))v123)(l36);
                u64 y58 = p58.y;
                u64 v124 = (u64)(s32)self->mUnk70;
                if ((s64)(u64)((u64)l38 + 0x1) < (s64)v124) {
                    u64 nl36 = (u64)((u64)l39 + 0x28);
                    u64 nl38 = (u64)((u64)l38 + 0x1);
                    u64 nl39 = (u64)((u64)l39 + 0x28);
                    l36 = nl36;
                    l38 = nl38;
                    l39 = nl39;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v125 = (u32)self->mUnk60;
    if (!(v125 == 0)) {
        u32 v126 = self->mUnk00;
        if (!((s32)v126 < (s32)0x1u)) {
            u64 l40 = (u64)((u64)self + 0x8);
            u64 l42 = 0x0;
            u64 l43 = (u64)((u64)self + 0x8);
            for (;;) {
                u64 v127 = At<u64>((void*)l43, 0x0);
                u64 v128 = At<u64>((void*)v127, 0x0);
                Pair2 p59 = ((Pair2 (*)(u64))v128)(l40);
                u64 y59 = p59.y;
                u64 v129 = (u64)(s32)self->mUnk00;
                if ((s64)(u64)((u64)l42 + 0x1) < (s64)v129) {
                    u64 nl40 = (u64)((u64)l43 + 0x28);
                    u64 nl42 = (u64)((u64)l42 + 0x1);
                    u64 nl43 = (u64)((u64)l43 + 0x28);
                    l40 = nl40;
                    l42 = nl42;
                    l43 = nl43;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
