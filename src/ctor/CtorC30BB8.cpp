// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
Floats4f Fn_710038EE00(void*) __asm__("Fn_710038EE00");
u64 Fn_7100FCFEE0(void*, u64) __asm__("Fn_7100FCFEE0");
Pair2 Fn_7100FCFF40(void*, u64) __asm__("Fn_7100FCFF40");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjC30BB8 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x40];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x40];
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x8C];
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x10];
    u64 mUnk200;  // 0x200
    u8 mPad208[0x10];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u8 mPad228[0x10];
    u64 mUnk238;  // 0x238
    u8 mPad240[0x8];
    u64 mUnk248;  // 0x248
    u8 mPad250[0x8];
    u64 mUnk258;  // 0x258
    u8 mPad260[0x60];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x8];
    u64 mUnk2D0;  // 0x2D0
    u8 mPad2D8[0x8];
    u64 mUnk2E0;  // 0x2E0
    u8 mPad2E8[0x8];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x8];
    u64 mUnk300;  // 0x300
    u8 mPad308[0x8];
    u64 mUnk310;  // 0x310
    u8 mPad318[0x8];
    u64 mUnk320;  // 0x320
};

void Fn_7100C30BB8(ObjC30BB8* self) __asm__("Fn_7100C30BB8");

// 0x7100C30BB8
void Fn_7100C30BB8(ObjC30BB8* self) {
    u64 v0 = self->mUnk320;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk320;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        ((u64 (*)(u64))v3)(v1);
    }
    u64 v4 = self->mUnk310;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v5 = self->mUnk310;
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        ((u64 (*)(u64))v7)(v5);
    }
    u64 v8 = self->mUnk300;
    u32 m17;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t9;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v9 = self->mUnk300;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        ((u64 (*)(u64))v11)(v9);
    }
    u64 v12 = self->mUnk2F0;
    u32 m25;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t13;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v13 = self->mUnk2F0;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((u64 (*)(u64))v15)(v13);
    }
    u64 v16 = self->mUnk2E0;
    u32 m33;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m33 = t17;
    if ((s32)m33 <= (s32)0x0u) {
        u64 v17 = self->mUnk2E0;
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((u64 (*)(u64))v19)(v17);
    }
    u64 v20 = self->mUnk2D0;
    u32 m41;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m41 = t21;
    if ((s32)m41 <= (s32)0x0u) {
        u64 v21 = self->mUnk2D0;
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x8);
        ((u64 (*)(u64))v23)(v21);
    }
    u64 v24 = self->mUnk2C0;
    if (v24 != 0) {
        HeapFreeSel((void*)v24);  // inline HeapFreeSel
    }
    u64 v31 = self->mUnk258;
    if (v31 != 0) {
        HeapFree((void*)v31);
    }
    u64 v38 = self->mUnk248;
    if (v38 != 0) {
        HeapFree((void*)v38);
    }
    u64 v45 = self->mUnk238;
    if (v45 != 0) {
        HeapFree((void*)v45);
    }
    u64 v52 = self->mUnk218;
    if (v52 != 0) {
        u64 l0 = v52;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v53 = At<u64>((void*)l0, 0x10);
            if (v53 != 0) {
                l0 = v53;
                continue;
            } else {
                break;
            }
        }
        u64 v54 = self->mUnk218;
        if (!(v54 == 0)) {
            u64 l1 = v54;
            for (;;) {
                u64 v55 = self->mUnk218;
                u64 v56 = At<u64>((void*)l1, 0x10);
                if (!(v55 != l1)) {
                    self->mUnk218 = v56;
                }
                u64 v57 = self->mUnk220;
                if (!(v57 != l1)) {
                    u64 v58 = At<u64>((void*)l1, 0x8);
                    self->mUnk220 = v58;
                }
                u64 v59 = At<u64>(self, 0x228);
                At<void*>(self, 0x228) = (u8*)v59 - 0x1;
                u64 v60 = At<u64>((void*)l1, 0x8);
                if (!(v60 == 0)) {
                    u64 v61 = At<u64>((void*)l1, 0x10);
                    At<u64>((void*)v60, 0x10) = v61;
                }
                u64 v62 = At<u64>((void*)l1, 0x10);
                if (v62 != 0) {
                    u64 v63 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)v62, 0x8) = v63;
                }
                At<u64>((void*)l1, 0x8) = 0x0;
                At<u64>((void*)l1, 0x10) = 0x0;
                if (v56 != 0) {
                    l1 = v56;
                    continue;
                } else {
                    break;
                }
            }
            u64 v64 = self->mUnk218;
            if (!(v64 == 0)) {
                u64 l2 = v64;
                for (;;) {
                    u64 v65 = self->mUnk218;
                    u64 v66 = At<u64>((void*)l2, 0x10);
                    if (!(v65 != l2)) {
                        self->mUnk218 = v66;
                    }
                    u64 v67 = self->mUnk220;
                    if (!(v67 != l2)) {
                        u64 v68 = At<u64>((void*)l2, 0x8);
                        self->mUnk220 = v68;
                    }
                    u64 v69 = At<u64>(self, 0x228);
                    At<void*>(self, 0x228) = (u8*)v69 - 0x1;
                    u64 v70 = At<u64>((void*)l2, 0x8);
                    if (!(v70 == 0)) {
                        u64 v71 = At<u64>((void*)l2, 0x10);
                        At<u64>((void*)v70, 0x10) = v71;
                    }
                    u64 v72 = At<u64>((void*)l2, 0x10);
                    if (v72 != 0) {
                        u64 v73 = At<u64>((void*)l2, 0x8);
                        At<u64>((void*)v72, 0x8) = v73;
                    }
                    At<u64>((void*)l2, 0x8) = 0x0;
                    At<u64>((void*)l2, 0x10) = 0x0;
                    if (v66 == 0) {
                        break;
                    } else {
                        l2 = v66;
                        continue;
                    }
                }
            }
        }
    }
    u64 v74 = self->mUnk200;
    if (v74 != 0) {
        u64 l3 = v74;
        for (;;) {
            At<u64>((void*)l3, 0x38) = 0x0;
            u64 v75 = At<u64>((void*)l3, 0x10);
            if (v75 != 0) {
                l3 = v75;
                continue;
            } else {
                break;
            }
        }
        u64 v76 = self->mUnk200;
        if (!(v76 == 0)) {
            u64 l5 = v76;
            for (;;) {
                Pair2 p10 = Fn_7100FCFF40((u8*)self + 0x200, l5);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                if (r10 != 0) {
                    u64 nl5 = r10;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v77 = self->mUnk200;
            if (!(v77 == 0)) {
                u64 l7 = v77;
                for (;;) {
                    Pair2 p11 = Fn_7100FCFF40((u8*)self + 0x200, l7);
                    u64 r11 = p11.x;
                    u64 y11 = p11.y;
                    if (r11 == 0) {
                        break;
                    } else {
                        u64 nl7 = r11;
                        l7 = nl7;
                        continue;
                    }
                }
            }
        }
    }
    u64 v78 = self->mUnk1E8;
    if (v78 != 0) {
        u64 l8 = v78;
        for (;;) {
            At<u64>((void*)l8, 0x38) = 0x0;
            u64 v79 = At<u64>((void*)l8, 0x10);
            if (v79 != 0) {
                l8 = v79;
                continue;
            } else {
                break;
            }
        }
        u64 v80 = self->mUnk1E8;
        if (!(v80 == 0)) {
            u64 l10 = v80;
            for (;;) {
                u64 v81 = At<u64>((void*)l10, 0x10);
                Fn_7100FCFEE0((u8*)self + 0x1E8, l10);
                if (v81 != 0) {
                    u64 nl10 = v81;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
            u64 v82 = self->mUnk1E8;
            if (!(v82 == 0)) {
                u64 l12 = v82;
                for (;;) {
                    u64 v83 = At<u64>((void*)l12, 0x10);
                    Fn_7100FCFEE0((u8*)self + 0x1E8, l12);
                    if (v83 == 0) {
                        break;
                    } else {
                        u64 nl12 = v83;
                        l12 = nl12;
                        continue;
                    }
                }
            }
        }
    }
    Floats4f r14 = Fn_710038EE00((u8*)self + 0x1D0);
    u32 v84 = self->mUnk158;
    if (!((s32)v84 < (s32)0x1u)) {
        u64 l18 = 0x0;
        for (;;) {
            u64 t44 = (u64)((u64)((u64)self + 0x160) + (l18 << 4));
            u64 v85 = At<u64>((void*)t44, 0x8);
            u32 m187;
            u32 t46 = __atomic_sub_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m187 = t46;
            if (!((s32)m187 > (s32)0x0u)) {
                u64 v86 = At<u64>((void*)t44, 0x8);
                u64 v87 = At<u64>((void*)v86, 0x0);
                u64 v88 = At<u64>((void*)v87, 0x8);
                Pair2 p15 = ((Pair2 (*)(u64))v88)(v86);
                u64 y15 = p15.y;
            }
            u64 v89 = (u64)(s32)self->mUnk158;
            if ((s64)(u64)((u64)l18 + 0x1) < (s64)v89) {
                u64 nl18 = (u64)((u64)l18 + 0x1);
                l18 = nl18;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v90 = self->mUnk150;
    u32 m207;
    u32 t50 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m207 = t50;
    if ((s32)m207 <= (s32)0x0u) {
        u64 v91 = self->mUnk150;
        u64 v92 = At<u64>((void*)v91, 0x0);
        u64 v93 = At<u64>((void*)v92, 0x8);
        ((void (*)(u64))v93)(v91);
    }
    u64 v94 = self->mUnk108;
    if (!(v94 == 0)) {
        u64 v95 = At<u64>((void*)v94, 0x0);
        u64 v96 = At<u64>((void*)v95, 0x8);
        ((void (*)(u64, void*))v96)(v94, (u8*)self + 0x100);
    }
    u64 v97 = self->mUnkC0;
    self->mUnk108 = 0x0;
    if (v97 != 0) {
        self->mUnkC0 = 0x0;
        u64 v98 = At<u64>((void*)v97, 0x0);
        u64 v99 = At<u64>((void*)v98, 0x8);
        ((void (*)(u64))v99)(v97);
    }
    u64 v100 = self->mUnk88;
    if (!(v100 == 0)) {
        u64 v101 = At<u64>((void*)v100, 0x0);
        u64 v102 = At<u64>((void*)v101, 0x8);
        ((void (*)(u64, void*))v102)(v100, (u8*)self + 0x80);
    }
    u64 v103 = self->mUnk48;
    self->mUnk88 = 0x0;
    if (!(v103 == 0)) {
        u64 v104 = At<u64>((void*)v103, 0x0);
        u64 v105 = At<u64>((void*)v104, 0x8);
        ((u64 (*)(u64, void*))v105)(v103, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v106 = (u32)self->mUnk28;
    if (v106 != 0) {
        u64 v107 = self->mUnk30;
        if (!(v107 == 0)) {
            u64 v108 = At<u64>((void*)v107, 0x0);
            u64 v109 = At<u64>((void*)v108, 0x8);
            ((u64 (*)(u64))v109)(v107);
        }
    }
    u32 v110 = (u32)self->mUnk08;
    if (v110 != 0) {
        u64 v111 = self->mUnk10;
        if (v111 == 0) {
            return;
        } else {
            Fn_SharedArrays_D1Ev(v111);
            HeapFree((void*)v111);
            return;
        }
    } else {
        return;
    }
}
