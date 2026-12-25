// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_710038EE00(void*) __asm__("Fn_710038EE00");
u64 Fn_7100FAE60C(void*, u64) __asm__("Fn_7100FAE60C");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj38EA6C {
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
    u8 mPadC8[0x48];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x28];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u8 mPad180[0x8];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x10];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x10];
    u8 mUnk1B8;  // 0x1B8
    u8 mPad1B9[0x7];
    u64 mUnk1C0;  // 0x1C0
};

void Fn_710038EA6C(Obj38EA6C* self, u64 a1) __asm__("Fn_710038EA6C");

// 0x710038EA6C
void Fn_710038EA6C(Obj38EA6C* self, u64 a1) {
    u32 v0 = (u32)self->mUnk1B8;
    if (v0 != 0) {
        u64 v1 = self->mUnk1C0;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            Pair2 p0 = ((Pair2 (*)(u64))v3)(v1);
            u64 y0 = p0.y;
        }
    }
    u64 v4 = self->mUnk1A0;
    if (v4 != 0) {
        u64 l0 = v4;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v5 = At<u64>((void*)l0, 0x10);
            if (v5 != 0) {
                l0 = v5;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk1A0;
        if (!(v6 == 0)) {
            u64 l2 = v6;
            for (;;) {
                u64 v7 = At<u64>((void*)l2, 0x10);
                Fn_7100FAE60C((u8*)self + 0x1A0, l2);
                if (v7 != 0) {
                    u64 nl2 = v7;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk1A0;
            if (!(v8 == 0)) {
                u64 l4 = v8;
                for (;;) {
                    u64 v9 = At<u64>((void*)l4, 0x10);
                    Fn_7100FAE60C((u8*)self + 0x1A0, l4);
                    if (v9 == 0) {
                        break;
                    } else {
                        u64 nl4 = v9;
                        l4 = nl4;
                        continue;
                    }
                }
            }
        }
    }
    u64 v10 = self->mUnk188;
    if (v10 != 0) {
        u64 l5 = v10;
        for (;;) {
            At<u64>((void*)l5, 0x38) = 0x0;
            u64 v11 = At<u64>((void*)l5, 0x10);
            if (v11 != 0) {
                l5 = v11;
                continue;
            } else {
                break;
            }
        }
        u64 v12 = self->mUnk188;
        if (!(v12 == 0)) {
            u64 l7 = v12;
            for (;;) {
                u64 v13 = At<u64>((void*)l7, 0x10);
                Fn_7100FAE60C((u8*)self + 0x188, l7);
                if (v13 != 0) {
                    u64 nl7 = v13;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = self->mUnk188;
            if (!(v14 == 0)) {
                u64 l9 = v14;
                for (;;) {
                    u64 v15 = At<u64>((void*)l9, 0x10);
                    Fn_7100FAE60C((u8*)self + 0x188, l9);
                    if (v15 == 0) {
                        break;
                    } else {
                        u64 nl9 = v15;
                        l9 = nl9;
                        continue;
                    }
                }
            }
        }
    }
    u64 v16 = self->mUnk170;
    if (v16 != 0) {
        u64 l10 = v16;
        for (;;) {
            At<u64>((void*)l10, 0x38) = 0x0;
            u64 v17 = At<u64>((void*)l10, 0x10);
            if (v17 != 0) {
                l10 = v17;
                continue;
            } else {
                break;
            }
        }
        u64 v18 = self->mUnk170;
        if (!(v18 == 0)) {
            u64 l11 = v18;
            for (;;) {
                u64 v19 = self->mUnk170;
                u64 v20 = At<u64>((void*)l11, 0x10);
                if (!(v19 != l11)) {
                    self->mUnk170 = v20;
                }
                u64 v21 = self->mUnk178;
                if (!(v21 != l11)) {
                    u64 v22 = At<u64>((void*)l11, 0x8);
                    self->mUnk178 = v22;
                }
                u64 v23 = At<u64>(self, 0x180);
                At<void*>(self, 0x180) = (u8*)v23 - 0x1;
                u64 v24 = At<u64>((void*)l11, 0x8);
                if (v24 != 0) {
                    u64 v25 = At<u64>((void*)l11, 0x10);
                    At<u64>((void*)v24, 0x10) = v25;
                }
                u64 v26 = At<u64>((void*)l11, 0x10);
                if (v26 != 0) {
                    u64 v27 = At<u64>((void*)l11, 0x8);
                    At<u64>((void*)v26, 0x8) = v27;
                }
                At<u64>((void*)l11, 0x8) = 0x0;
                At<u64>((void*)l11, 0x10) = 0x0;
                if (v20 != 0) {
                    l11 = v20;
                    continue;
                } else {
                    break;
                }
            }
            u64 v28 = self->mUnk170;
            if (!(v28 == 0)) {
                u64 l12 = v28;
                for (;;) {
                    u64 v29 = self->mUnk170;
                    u64 v30 = At<u64>((void*)l12, 0x10);
                    if (!(v29 != l12)) {
                        self->mUnk170 = v30;
                    }
                    u64 v31 = self->mUnk178;
                    if (!(v31 != l12)) {
                        u64 v32 = At<u64>((void*)l12, 0x8);
                        self->mUnk178 = v32;
                    }
                    u64 v33 = At<u64>(self, 0x180);
                    At<void*>(self, 0x180) = (u8*)v33 - 0x1;
                    u64 v34 = At<u64>((void*)l12, 0x8);
                    if (v34 != 0) {
                        u64 v35 = At<u64>((void*)l12, 0x10);
                        At<u64>((void*)v34, 0x10) = v35;
                    }
                    u64 v36 = At<u64>((void*)l12, 0x10);
                    if (v36 != 0) {
                        u64 v37 = At<u64>((void*)l12, 0x8);
                        At<u64>((void*)v36, 0x8) = v37;
                    }
                    At<u64>((void*)l12, 0x8) = 0x0;
                    At<u64>((void*)l12, 0x10) = 0x0;
                    if (v30 == 0) {
                        break;
                    } else {
                        l12 = v30;
                        continue;
                    }
                }
            }
        }
    }
    Fn_710038EE00((u8*)self + 0x158);
    u64 v38 = self->mUnk140;
    u32 m99;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 - 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            m99 = t1;
            break;
        }
    }
    if ((s32)m99 <= (s32)0x0u) {
        u64 v39 = self->mUnk140;
        u64 v40 = At<u64>((void*)v39, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x8);
        ((void (*)(u64))v41)(v39);
    }
    u32 v42 = (u32)self->mUnk128;
    if (!(v42 == 0)) {
        u64 v43 = self->mUnk130;
        if (!(v43 == 0)) {
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x8);
            ((void (*)(u64))v45)(v43);
        }
    }
    u64 v46 = self->mUnk120;
    u32 m119;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            m119 = t5;
            break;
        }
    }
    if ((s32)m119 <= (s32)0x0u) {
        u64 v47 = self->mUnk120;
        u64 v48 = At<u64>((void*)v47, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x8);
        ((void (*)(u64))v49)(v47);
    }
    u64 v50 = self->mUnk110;
    u32 m127;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m127 = t9;
            break;
        }
    }
    if ((s32)m127 <= (s32)0x0u) {
        u64 v51 = self->mUnk110;
        u64 v52 = At<u64>((void*)v51, 0x0);
        u64 v53 = At<u64>((void*)v52, 0x8);
        ((void (*)(u64))v53)(v51);
    }
    u64 v54 = self->mUnkC0;
    if (v54 != 0) {
        self->mUnkC0 = 0x0;
        u64 v55 = At<u64>((void*)v54, 0x0);
        u64 v56 = At<u64>((void*)v55, 0x8);
        ((void (*)(u64))v56)(v54);
    }
    u64 v57 = self->mUnk88;
    if (!(v57 == 0)) {
        u64 v58 = At<u64>((void*)v57, 0x0);
        u64 v59 = At<u64>((void*)v58, 0x8);
        ((void (*)(u64, void*))v59)(v57, (u8*)self + 0x80);
    }
    u64 v60 = self->mUnk48;
    self->mUnk88 = 0x0;
    if (!(v60 == 0)) {
        u64 v61 = At<u64>((void*)v60, 0x0);
        u64 v62 = At<u64>((void*)v61, 0x8);
        ((u64 (*)(u64, void*))v62)(v60, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v63 = (u32)self->mUnk28;
    if (v63 != 0) {
        u64 v64 = self->mUnk30;
        if (!(v64 == 0)) {
            u64 v65 = At<u64>((void*)v64, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x8);
            ((u64 (*)(u64))v66)(v64);
        }
    }
    u32 v67 = (u32)self->mUnk08;
    if (v67 != 0) {
        u64 v68 = self->mUnk10;
        if (v68 == 0) {
            return;
        } else {
            Fn_SharedArrays_D1Ev(v68);
            HeapFree((void*)v68);
            return;
        }
    } else {
        return;
    }
}
