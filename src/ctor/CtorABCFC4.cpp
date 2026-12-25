// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
u64 Fn_7100417CFC(void*, u64, void*, u64, u32, u64, u64, f32) __asm__("Fn_7100417CFC");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_7100611010() __asm__("Fn_7100611010");
void Fn_7100ABD598(void*) __asm__("Fn_7100ABD598");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct ObjABCFC4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x3];
    u32 mUnkEC;  // 0xEC
    u8 mUnkF0;  // 0xF0
    u8 mPadF1[0x3];
    u32 mUnkF4;  // 0xF4
    u8 mUnkF8;  // 0xF8
    u8 mPadF9[0x3];
    u32 mUnkFC;  // 0xFC
    u8 mUnk100;  // 0x100
    u8 mPad101[0x3];
    u32 mUnk104;  // 0x104
    u8 mUnk108;  // 0x108
    u8 mPad109[0x3];
    u32 mUnk10C;  // 0x10C
    u8 mUnk110;  // 0x110
    u8 mPad111[0x3];
    u32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
    u8 mPad119[0x3];
    u32 mUnk11C;  // 0x11C
    u8 mUnk120;  // 0x120
    u8 mPad121[0x3];
    u32 mUnk124;  // 0x124
    u8 mUnk128;  // 0x128
    u8 mPad129[0x3];
    u32 mUnk12C;  // 0x12C
    u8 mUnk130;  // 0x130
    u8 mPad131[0x3];
    u32 mUnk134;  // 0x134
    u8 mUnk138;  // 0x138
    u8 mPad139[0x3];
    u32 mUnk13C;  // 0x13C
    u8 mUnk140;  // 0x140
    u8 mPad141[0x3];
    u32 mUnk144;  // 0x144
    u8 mUnk148;  // 0x148
    u8 mPad149[0x3];
    u32 mUnk14C;  // 0x14C
    u8 mUnk150;  // 0x150
    u8 mPad151[0x3];
    u32 mUnk154;  // 0x154
    u8 mUnk158;  // 0x158
    u8 mPad159[0x3];
    u32 mUnk15C;  // 0x15C
    u8 mUnk160;  // 0x160
    u8 mPad161[0x3];
    u32 mUnk164;  // 0x164
    u8 mUnk168;  // 0x168
    u8 mPad169[0x3];
    u32 mUnk16C;  // 0x16C
    u8 mUnk170;  // 0x170
    u8 mPad171[0x3];
    u32 mUnk174;  // 0x174
    u8 mUnk178;  // 0x178
    u8 mPad179[0x3];
    u32 mUnk17C;  // 0x17C
    u8 mUnk180;  // 0x180
    u8 mPad181[0x3];
    u32 mUnk184;  // 0x184
    u8 mUnk188;  // 0x188
    u8 mPad189[0x3];
    u32 mUnk18C;  // 0x18C
    u8 mUnk190;  // 0x190
    u8 mPad191[0x3];
    u32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
    u8 mPad199[0x3];
    u32 mUnk19C;  // 0x19C
    u8 mUnk1A0;  // 0x1A0
    u8 mPad1A1[0x7];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0x2D8];
    u32 mUnk498;  // 0x498
    u32 mUnk49C;  // 0x49C
};

void InitABCFC4(ObjABCFC4* self, u8* a1);

// 0x7100ABCFC4
void InitABCFC4(ObjABCFC4* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>(a1, 0x6F0288);
    u64 v2 = At<u64>(a1, 0x6F0290);
    new ((frame + 0x10)) Result(Fn_71003B8780(v1, v2, (u8*)v0 + 0x1E0, self));
    u64 v3 = self->mUnkC0;
    u64 v4 = At<u64>(frame, 0x10);
    if (v3 != v4) {
        u64 v5 = self->mUnkC8;  // cold
        u32 m1;  // cold
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m1 = t1;  // cold
        if ((s32)m1 <= (s32)0x0u) {  // cold
            u64 v6 = self->mUnkC8;  // cold
            u64 v7 = At<u64>((void*)v6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            ((void (*)(u64))v8)(v6);  // cold
        }
        u64 v9 = At<u64>(frame, 0x10);  // cold
        u64 v10 = At<u64>(frame, 0x18);  // cold
        self->mUnkC0 = v9;  // cold
        self->mUnkC8 = v10;  // cold
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    u64 v11 = self->mUnkD0;
    u64 v12 = At<u64>(frame, 0x20);
    if (v11 != v12) {
        u64 v13 = self->mUnkD8;  // cold
        u32 m7;  // cold
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m7 = t9;  // cold
        if ((s32)m7 <= (s32)0x0u) {  // cold
            u64 v14 = self->mUnkD8;  // cold
            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
            ((void (*)(u64))v16)(v14);  // cold
        }
        u64 v17 = At<u64>(frame, 0x20);  // cold
        u64 v18 = At<u64>(frame, 0x28);  // cold
        self->mUnkD0 = v17;  // cold
        self->mUnkD8 = v18;  // cold
        __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    At<u64>(frame, 0x8) = 0x200000002;
    u64 v19 = At<u64>((void*)v0, 0x13C);
    if (v19 == 0) {
        u64 v20 = At<u64>((void*)v0, 0x144);  // cold
        if (v20 != 0) {  // cold
            u64 v21 = self->mUnk20;  // cold
            u64 r4 = Fn_710049BE64(v21);  // cold
            u64 r5 = Fn_7100611010();  // cold
            u64 r6 = Fn_7100417CFC((u8*)v0 + 0x13C, r4, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r5, 0.0f);  // cold
            u64 v22 = self->mUnk1A8;  // cold
            if (v22 != r6) {  // cold
                self->mUnk1A8 = r6;  // cold
                if (!(v22 == 0)) {  // cold
                    u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                    u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                    ((void (*)(u64))v24)(v22);  // cold
                }
            }
        }
    } else {
        u64 v25 = self->mUnk20;
        u64 r8 = Fn_710049BE64(v25);
        u64 r9 = Fn_7100611010();
        u64 r10 = Fn_7100417CFC((u8*)v0 + 0x13C, r8, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r9, 0.0f);
        u64 v26 = self->mUnk1A8;
        if (v26 != r10) {
            self->mUnk1A8 = r10;  // cold
            if (!(v26 == 0)) {  // cold
                u64 v27 = At<u64>((void*)v26, 0x0);  // cold
                u64 v28 = At<u64>((void*)v27, 0x8);  // cold
                ((void (*)(u64))v28)(v26);  // cold
            }
        }
    }
    u64 v29 = At<u64>((void*)v0, 0x15C);
    if (v29 == 0) {
        u64 v30 = At<u64>((void*)v0, 0x164);  // cold
        if (v30 != 0) {  // cold
            u64 v31 = self->mUnk20;  // cold
            u64 r12 = Fn_710049BE64(v31);  // cold
            u64 r13 = Fn_7100611010();  // cold
            u64 r14 = Fn_7100417CFC((u8*)v0 + 0x15C, r12, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r13, 0.0f);  // cold
            u64 v32 = self->mUnk1B0;  // cold
            if (v32 != r14) {  // cold
                self->mUnk1B0 = r14;  // cold
                if (!(v32 == 0)) {  // cold
                    u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                    u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                    ((void (*)(u64))v34)(v32);  // cold
                }
            }
        }
    } else {
        u64 v35 = self->mUnk20;
        u64 r16 = Fn_710049BE64(v35);
        u64 r17 = Fn_7100611010();
        u64 r18 = Fn_7100417CFC((u8*)v0 + 0x15C, r16, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r17, 0.0f);
        u64 v36 = self->mUnk1B0;
        if (v36 != r18) {
            self->mUnk1B0 = r18;  // cold
            if (!(v36 == 0)) {  // cold
                u64 v37 = At<u64>((void*)v36, 0x0);  // cold
                u64 v38 = At<u64>((void*)v37, 0x8);  // cold
                ((void (*)(u64))v38)(v36);  // cold
            }
        }
    }
    u64 v39 = At<u64>((void*)v0, 0x16C);
    if (v39 == 0) {
        u64 v40 = At<u64>((void*)v0, 0x174);  // cold
        if (v40 != 0) {  // cold
            u64 v41 = self->mUnk20;  // cold
            u64 r20 = Fn_710049BE64(v41);  // cold
            u64 r21 = Fn_7100611010();  // cold
            u64 r22 = Fn_7100417CFC((u8*)v0 + 0x16C, r20, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r21, 0.0f);  // cold
            u64 v42 = self->mUnk1B8;  // cold
            if (v42 != r22) {  // cold
                self->mUnk1B8 = r22;  // cold
                if (!(v42 == 0)) {  // cold
                    u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                    u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                    ((void (*)(u64))v44)(v42);  // cold
                }
            }
        }
    } else {
        u64 v45 = self->mUnk20;
        u64 r24 = Fn_710049BE64(v45);
        u64 r25 = Fn_7100611010();
        u64 r26 = Fn_7100417CFC((u8*)v0 + 0x16C, r24, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r25, 0.0f);
        u64 v46 = self->mUnk1B8;
        if (v46 != r26) {
            self->mUnk1B8 = r26;  // cold
            if (!(v46 == 0)) {  // cold
                u64 v47 = At<u64>((void*)v46, 0x0);  // cold
                u64 v48 = At<u64>((void*)v47, 0x8);  // cold
                ((void (*)(u64))v48)(v46);  // cold
            }
        }
    }
    u64 v49 = At<u64>((void*)v0, 0x19C);
    if (v49 == 0) {
        u64 v50 = At<u64>((void*)v0, 0x1A4);  // cold
        if (v50 != 0) {  // cold
            Fn_7100ABD598((u8*)self + 0x1C0);  // cold
            u64 l0 = 0x0;  // cold
            for (;;) {  // cold
                u64 v51 = self->mUnk20;  // cold
                u64 r29 = Fn_710049BE64(v51);  // cold
                u64 r30 = Fn_7100611010();  // cold
                u64 r31 = Fn_7100417CFC((u8*)v0 + 0x19C, r29, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r30, 0.0f);  // cold
                u64 t16 = (u64)((u8*)self + 0x1C8) + l0;  // cold
                u64 v52 = At<u64>((void*)t16, 0x0);  // cold
                if (v52 != r31) {  // cold
                    u64 t17 = (u64)((u8*)self + 0x1C8) + l0;  // cold
                    At<u64>((void*)t17, 0x0) = r31;  // cold
                    if (!(v52 == 0)) {  // cold
                        u64 v53 = At<u64>((void*)v52, 0x0);  // cold
                        u64 v54 = At<u64>((void*)v53, 0x8);  // cold
                        ((void (*)(u64))v54)(v52);  // cold
                    }
                }
                if ((u64)((u64)l0 + 0x8) != 0x60ull) {  // cold
                    l0 = (u64)((u64)l0 + 0x8);  // cold
                    continue;
                } else {
                    break;
                }
            }
            self->mUnk498 = 0x0;  // cold
        }
    } else {
        Fn_7100ABD598((u8*)self + 0x1C0);
        u64 l1 = 0x0;
        for (;;) {
            u64 v55 = self->mUnk20;
            u64 r34 = Fn_710049BE64(v55);
            u64 r35 = Fn_7100611010();
            u64 r36 = Fn_7100417CFC((u8*)v0 + 0x19C, r34, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r35, 0.0f);
            u64 t18 = (u64)((u8*)self + 0x1C8) + l1;
            u64 v56 = At<u64>((void*)t18, 0x0);
            if (v56 != r36) {
                u64 t19 = (u64)((u8*)self + 0x1C8) + l1;
                At<u64>((void*)t19, 0x0) = r36;
                if (!(v56 == 0)) {
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x8);
                    ((void (*)(u64))v58)(v56);
                }
            }
            if ((u64)((u64)l1 + 0x8) != 0x60ull) {
                l1 = (u64)((u64)l1 + 0x8);
                continue;
            } else {
                break;
            }
        }
        self->mUnk498 = 0x0;
    }
    u64 v59 = At<u64>((void*)v0, 0x1BC);
    if (v59 == 0) {
        u64 v60 = At<u64>((void*)v0, 0x1C4);  // cold
        if (v60 != 0) {  // cold
            Fn_7100ABD598((u8*)self + 0x228);  // cold
            u64 l2 = 0x0;  // cold
            for (;;) {  // cold
                u64 v61 = self->mUnk20;  // cold
                u64 r39 = Fn_710049BE64(v61);  // cold
                u64 r40 = Fn_7100611010();  // cold
                u64 r41 = Fn_7100417CFC((u8*)v0 + 0x1BC, r39, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r40, 0.0f);  // cold
                u64 t20 = (u64)((u8*)self + 0x230) + l2;  // cold
                u64 v62 = At<u64>((void*)t20, 0x0);  // cold
                if (v62 != r41) {  // cold
                    u64 t21 = (u64)((u8*)self + 0x230) + l2;  // cold
                    At<u64>((void*)t21, 0x0) = r41;  // cold
                    if (!(v62 == 0)) {  // cold
                        u64 v63 = At<u64>((void*)v62, 0x0);  // cold
                        u64 v64 = At<u64>((void*)v63, 0x8);  // cold
                        ((void (*)(u64))v64)(v62);  // cold
                    }
                }
                if ((u64)((u64)l2 + 0x8) != 0x60ull) {  // cold
                    l2 = (u64)((u64)l2 + 0x8);  // cold
                    continue;
                } else {
                    break;
                }
            }
            self->mUnk49C = 0x0;  // warm 1
        }
    } else {
        Fn_7100ABD598((u8*)self + 0x228);
        u64 l3 = 0x0;
        for (;;) {
            u64 v65 = self->mUnk20;
            u64 r44 = Fn_710049BE64(v65);
            u64 r45 = Fn_7100611010();
            u64 r46 = Fn_7100417CFC((u8*)v0 + 0x1BC, r44, (frame + 0x8), 0x0, 0x0, 0x0, (u64)(u32)r45, 0.0f);
            u64 t22 = (u64)((u8*)self + 0x230) + l3;
            u64 v66 = At<u64>((void*)t22, 0x0);
            if (v66 != r46) {
                u64 t23 = (u64)((u8*)self + 0x230) + l3;
                At<u64>((void*)t23, 0x0) = r46;
                if (!(v66 == 0)) {
                    u64 v67 = At<u64>((void*)v66, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x8);
                    ((void (*)(u64))v68)(v66);
                }
            }
            if ((u64)((u64)l3 + 0x8) != 0x60ull) {
                l3 = (u64)((u64)l3 + 0x8);
                continue;
            } else {
                break;
            }
        }
        self->mUnk49C = 0x0;
    }
    u64 v69 = (u64)(s32)self->mUnkE0;
    if (!((u32)v69 == 0x18u)) {
        if (!((u32)v69 > 0x18u)) {
            u64 t24 = (u64)((u64)(u64)self + (v69 << 3));
            u64 t25 = (u64)(t24 + 0xE8ull);
            u64 l4 = (u64)((u64)v69 - 0x18);
            u64 l5 = t25;
            for (;;) {
                u64 t26 = (u64)(l4 + 0x1ull);
                At<u8>((void*)l5, 0x0) = 0x0;
                if (!((u64)(l4 + 0x1ull) < l4)) {
                    u64 nl4 = t26;
                    u64 nl5 = (u64)((u64)l5 + 0x8);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        self->mUnkE0 = 0x18;
    }
    u32 v70 = (u32)self->mUnkE8;
    if (!(v70 != 0)) {
        self->mUnkE8 = 0x1;
    }
    u32 v71 = (u32)self->mUnkF0;
    self->mUnkE4 = 0xFFFFFFFF;
    if (!(v71 != 0)) {
        self->mUnkF0 = 0x1;
    }
    u32 v72 = (u32)self->mUnkF8;
    self->mUnkEC = 0xFFFFFFFF;
    if (!(v72 != 0)) {
        self->mUnkF8 = 0x1;
    }
    u32 v73 = (u32)self->mUnk100;
    self->mUnkF4 = 0xFFFFFFFF;
    if (!(v73 != 0)) {
        self->mUnk100 = 0x1;
    }
    u32 v74 = (u32)self->mUnk108;
    self->mUnkFC = 0xFFFFFFFF;
    if (!(v74 != 0)) {
        self->mUnk108 = 0x1;
    }
    u32 v75 = (u32)self->mUnk110;
    self->mUnk104 = 0xFFFFFFFF;
    if (!(v75 != 0)) {
        self->mUnk110 = 0x1;
    }
    u32 v76 = (u32)self->mUnk118;
    self->mUnk10C = 0xFFFFFFFF;
    if (!(v76 != 0)) {
        self->mUnk118 = 0x1;
    }
    u32 v77 = (u32)self->mUnk120;
    self->mUnk114 = 0xFFFFFFFF;
    if (!(v77 != 0)) {
        self->mUnk120 = 0x1;
    }
    u32 v78 = (u32)self->mUnk128;
    self->mUnk11C = 0xFFFFFFFF;
    if (!(v78 != 0)) {
        self->mUnk128 = 0x1;
    }
    u32 v79 = (u32)self->mUnk130;
    self->mUnk124 = 0xFFFFFFFF;
    if (!(v79 != 0)) {
        self->mUnk130 = 0x1;
    }
    u32 v80 = (u32)self->mUnk138;
    self->mUnk12C = 0xFFFFFFFF;
    if (!(v80 != 0)) {
        self->mUnk138 = 0x1;
    }
    u32 v81 = (u32)self->mUnk140;
    self->mUnk134 = 0xFFFFFFFF;
    if (!(v81 != 0)) {
        self->mUnk140 = 0x1;
    }
    u32 v82 = (u32)self->mUnk148;
    self->mUnk13C = 0xFFFFFFFF;
    if (!(v82 != 0)) {
        self->mUnk148 = 0x1;
    }
    u32 v83 = (u32)self->mUnk150;
    self->mUnk144 = 0xFFFFFFFF;
    if (!(v83 != 0)) {
        self->mUnk150 = 0x1;
    }
    u32 v84 = (u32)self->mUnk158;
    self->mUnk14C = 0xFFFFFFFF;
    if (!(v84 != 0)) {
        self->mUnk158 = 0x1;
    }
    u32 v85 = (u32)self->mUnk160;
    self->mUnk154 = 0xFFFFFFFF;
    if (!(v85 != 0)) {
        self->mUnk160 = 0x1;
    }
    u32 v86 = (u32)self->mUnk168;
    self->mUnk15C = 0xFFFFFFFF;
    if (!(v86 != 0)) {
        self->mUnk168 = 0x1;
    }
    u32 v87 = (u32)self->mUnk170;
    self->mUnk164 = 0xFFFFFFFF;
    if (!(v87 != 0)) {
        self->mUnk170 = 0x1;
    }
    u32 v88 = (u32)self->mUnk178;
    self->mUnk16C = 0xFFFFFFFF;
    if (!(v88 != 0)) {
        self->mUnk178 = 0x1;
    }
    u32 v89 = (u32)self->mUnk180;
    self->mUnk174 = 0xFFFFFFFF;
    if (!(v89 != 0)) {
        self->mUnk180 = 0x1;
    }
    u32 v90 = (u32)self->mUnk188;
    self->mUnk17C = 0xFFFFFFFF;
    if (!(v90 != 0)) {
        self->mUnk188 = 0x1;
    }
    u32 v91 = (u32)self->mUnk190;
    self->mUnk184 = 0xFFFFFFFF;
    if (!(v91 != 0)) {
        self->mUnk190 = 0x1;
    }
    u32 v92 = (u32)self->mUnk198;
    self->mUnk18C = 0xFFFFFFFF;
    if (!(v92 != 0)) {
        self->mUnk198 = 0x1;
    }
    u32 v93 = (u32)self->mUnk1A0;
    self->mUnk194 = 0xFFFFFFFF;
    if (!(v93 != 0)) {
        self->mUnk1A0 = 0x1;
    }
    self->mUnk19C = 0xFFFFFFFF;
    Fn_TwoRefs5AD400_Release((frame + 0x10));
}
