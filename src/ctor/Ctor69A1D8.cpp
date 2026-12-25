// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BD8F8[] __asm__("g_71017BD8F8");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_ReleaseHeapCounted48(u64) __asm__("_Z20ReleaseHeapCounted48P13HeapCounted48");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj69A1D8 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x18];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x18];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x20];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x58];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u8 mPad188[0x8];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
};

void Fn_710069A1D8(Obj69A1D8* self) __asm__("Fn_710069A1D8");

// 0x710069A1D8
void Fn_710069A1D8(Obj69A1D8* self) {
    self->mUnk00 = G_71017BD8F8;
    u64 v0 = self->mUnk178;
    if (v0 != 0) {
        u64 l0 = v0;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v1 = At<u64>((void*)l0, 0x10);
            if (v1 != 0) {
                l0 = v1;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = self->mUnk178;
        if (!(v2 == 0)) {
            u64 l1 = v2;
            for (;;) {
                u64 v3 = self->mUnk178;
                u64 v4 = At<u64>((void*)l1, 0x10);
                if (!(v3 != l1)) {
                    self->mUnk178 = v4;
                }
                u64 v5 = self->mUnk180;
                if (!(v5 != l1)) {
                    u64 v6 = At<u64>((void*)l1, 0x8);
                    self->mUnk180 = v6;
                }
                u64 v7 = At<u64>(self, 0x188);
                At<void*>(self, 0x188) = (u8*)v7 - 0x1;
                u64 v8 = At<u64>((void*)l1, 0x8);
                if (v8 != 0) {
                    u64 v9 = At<u64>((void*)l1, 0x10);
                    At<u64>((void*)v8, 0x10) = v9;
                }
                u64 v10 = At<u64>((void*)l1, 0x10);
                if (v10 != 0) {
                    u64 v11 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)v10, 0x8) = v11;
                }
                At<u64>((void*)l1, 0x8) = 0x0;
                At<u64>((void*)l1, 0x10) = 0x0;
                if (v4 == 0) {
                    break;
                } else {
                    l1 = v4;
                    continue;
                }
            }
        }
    }
    u64 v12 = self->mUnk190;
    if (v12 != 0) {
        u64 l2 = v12;
        for (;;) {
            At<u64>((void*)l2, 0x38) = 0x0;
            u64 v13 = At<u64>((void*)l2, 0x10);
            if (v13 != 0) {
                l2 = v13;
                continue;
            } else {
                break;
            }
        }
        u64 v14 = self->mUnk190;
        if (!(v14 == 0)) {
            u64 l3 = v14;
            for (;;) {
                u64 v15 = self->mUnk190;
                u64 v16 = At<u64>((void*)l3, 0x10);
                if (!(v15 != l3)) {
                    self->mUnk190 = v16;
                }
                u64 v17 = self->mUnk198;
                if (!(v17 != l3)) {
                    u64 v18 = At<u64>((void*)l3, 0x8);
                    self->mUnk198 = v18;
                }
                u64 v19 = At<u64>(self, 0x1A0);
                At<void*>(self, 0x1A0) = (u8*)v19 - 0x1;
                u64 v20 = At<u64>((void*)l3, 0x8);
                if (v20 != 0) {
                    u64 v21 = At<u64>((void*)l3, 0x10);
                    At<u64>((void*)v20, 0x10) = v21;
                }
                u64 v22 = At<u64>((void*)l3, 0x10);
                if (v22 != 0) {
                    u64 v23 = At<u64>((void*)l3, 0x8);
                    At<u64>((void*)v22, 0x8) = v23;
                }
                At<u64>((void*)l3, 0x8) = 0x0;
                At<u64>((void*)l3, 0x10) = 0x0;
                if (v16 == 0) {
                    break;
                } else {
                    l3 = v16;
                    continue;
                }
            }
        }
    }
    u64 v24 = At<u64>(self, 0x38);
    if (v24 != (u64)((u64)self + 0x40)) {
        Fn_memcpy((u8*)self + 0x40, v24, 0x4C);
        At<void*>(self, 0x38) = (u8*)self + 0x40;
        Fn_ReleaseHeapCounted48(v24);
    }
    u64 v25 = self->mUnk190;
    if (v25 != 0) {
        u64 l4 = v25;
        for (;;) {
            At<u64>((void*)l4, 0x38) = 0x0;
            u64 v26 = At<u64>((void*)l4, 0x10);
            if (v26 != 0) {
                l4 = v26;
                continue;
            } else {
                break;
            }
        }
        u64 v27 = self->mUnk190;
        if (!(v27 == 0)) {
            u64 l5 = v27;
            for (;;) {
                u64 v28 = self->mUnk190;
                u64 v29 = At<u64>((void*)l5, 0x10);
                if (!(v28 != l5)) {
                    self->mUnk190 = v29;
                }
                u64 v30 = self->mUnk198;
                if (!(v30 != l5)) {
                    u64 v31 = At<u64>((void*)l5, 0x8);
                    self->mUnk198 = v31;
                }
                u64 v32 = At<u64>(self, 0x1A0);
                At<void*>(self, 0x1A0) = (u8*)v32 - 0x1;
                u64 v33 = At<u64>((void*)l5, 0x8);
                if (v33 != 0) {
                    u64 v34 = At<u64>((void*)l5, 0x10);
                    At<u64>((void*)v33, 0x10) = v34;
                }
                u64 v35 = At<u64>((void*)l5, 0x10);
                if (v35 != 0) {
                    u64 v36 = At<u64>((void*)l5, 0x8);
                    At<u64>((void*)v35, 0x8) = v36;
                }
                At<u64>((void*)l5, 0x8) = 0x0;
                At<u64>((void*)l5, 0x10) = 0x0;
                if (v29 != 0) {
                    l5 = v29;
                    continue;
                } else {
                    break;
                }
            }
            u64 v37 = self->mUnk190;
            if (!(v37 == 0)) {
                u64 l6 = v37;
                for (;;) {
                    u64 v38 = self->mUnk190;
                    u64 v39 = At<u64>((void*)l6, 0x10);
                    if (!(v38 != l6)) {
                        self->mUnk190 = v39;
                    }
                    u64 v40 = self->mUnk198;
                    if (!(v40 != l6)) {
                        u64 v41 = At<u64>((void*)l6, 0x8);
                        self->mUnk198 = v41;
                    }
                    u64 v42 = At<u64>(self, 0x1A0);
                    At<void*>(self, 0x1A0) = (u8*)v42 - 0x1;
                    u64 v43 = At<u64>((void*)l6, 0x8);
                    if (v43 != 0) {
                        u64 v44 = At<u64>((void*)l6, 0x10);
                        At<u64>((void*)v43, 0x10) = v44;
                    }
                    u64 v45 = At<u64>((void*)l6, 0x10);
                    if (v45 != 0) {
                        u64 v46 = At<u64>((void*)l6, 0x8);
                        At<u64>((void*)v45, 0x8) = v46;
                    }
                    At<u64>((void*)l6, 0x8) = 0x0;
                    At<u64>((void*)l6, 0x10) = 0x0;
                    if (v39 == 0) {
                        break;
                    } else {
                        l6 = v39;
                        continue;
                    }
                }
            }
        }
    }
    u64 v47 = self->mUnk178;
    if (v47 != 0) {
        u64 l7 = v47;
        for (;;) {
            At<u64>((void*)l7, 0x38) = 0x0;
            u64 v48 = At<u64>((void*)l7, 0x10);
            if (v48 != 0) {
                l7 = v48;
                continue;
            } else {
                break;
            }
        }
        u64 v49 = self->mUnk178;
        if (!(v49 == 0)) {
            u64 l8 = v49;
            for (;;) {
                u64 v50 = self->mUnk178;
                u64 v51 = At<u64>((void*)l8, 0x10);
                if (!(v50 != l8)) {
                    self->mUnk178 = v51;
                }
                u64 v52 = self->mUnk180;
                if (!(v52 != l8)) {
                    u64 v53 = At<u64>((void*)l8, 0x8);
                    self->mUnk180 = v53;
                }
                u64 v54 = At<u64>(self, 0x188);
                At<void*>(self, 0x188) = (u8*)v54 - 0x1;
                u64 v55 = At<u64>((void*)l8, 0x8);
                if (v55 != 0) {
                    u64 v56 = At<u64>((void*)l8, 0x10);
                    At<u64>((void*)v55, 0x10) = v56;
                }
                u64 v57 = At<u64>((void*)l8, 0x10);
                if (v57 != 0) {
                    u64 v58 = At<u64>((void*)l8, 0x8);
                    At<u64>((void*)v57, 0x8) = v58;
                }
                At<u64>((void*)l8, 0x8) = 0x0;
                At<u64>((void*)l8, 0x10) = 0x0;
                if (v51 == 0) {
                    break;
                } else {
                    l8 = v51;
                    continue;
                }
            }
            u64 v59 = self->mUnk178;
            if (!(v59 == 0)) {
                u64 l9 = v59;
                for (;;) {
                    u64 v60 = self->mUnk178;
                    u64 v61 = At<u64>((void*)l9, 0x10);
                    if (!(v60 != l9)) {
                        self->mUnk178 = v61;
                    }
                    u64 v62 = self->mUnk180;
                    if (!(v62 != l9)) {
                        u64 v63 = At<u64>((void*)l9, 0x8);
                        self->mUnk180 = v63;
                    }
                    u64 v64 = At<u64>(self, 0x188);
                    At<void*>(self, 0x188) = (u8*)v64 - 0x1;
                    u64 v65 = At<u64>((void*)l9, 0x8);
                    if (v65 != 0) {
                        u64 v66 = At<u64>((void*)l9, 0x10);
                        At<u64>((void*)v65, 0x10) = v66;
                    }
                    u64 v67 = At<u64>((void*)l9, 0x10);
                    if (v67 != 0) {
                        u64 v68 = At<u64>((void*)l9, 0x8);
                        At<u64>((void*)v67, 0x8) = v68;
                    }
                    At<u64>((void*)l9, 0x8) = 0x0;
                    At<u64>((void*)l9, 0x10) = 0x0;
                    if (v61 == 0) {
                        break;
                    } else {
                        l9 = v61;
                        continue;
                    }
                }
            }
        }
    }
    u64 v69 = self->mUnk118;
    if (v69 != 0) {
        u64 v70 = At<u64>(G_710182C348, 0x10);
        u64 v71 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v69 - v71);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v70) + t2;
        u64 v72 = At<u64>((void*)t3, 0x0);
        u64 v73 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v72 == 0x0ull) ? v73 : v72);
        if (!(t4 == 0)) {
            u64 v74 = At<u64>((void*)t4, 0x0);
            u64 v75 = At<u64>((void*)v74, 0x30);
            ((u64 (*)(u64, u64))v75)(t4, v69);
        }
    }
    u64 v76 = self->mUnkF0;
    u64 v77 = At<u64>(self, 0xE0);
    if (v77 != v76) {
        if (!(v76 == 0)) {
            u64 v78 = At<u64>(G_710182C348, 0x10);
            u64 v79 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(v76 - v79);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v78) + t7;
            u64 v80 = At<u64>((void*)t8, 0x0);
            u64 v81 = At<u64>(G_710182C348, 0x20);
            u64 t9 = (u64)((v80 == 0x0ull) ? v81 : v80);
            if (!(t9 == 0)) {
                u64 v82 = At<u64>((void*)t9, 0x0);
                u64 v83 = At<u64>((void*)v82, 0x30);
                ((u64 (*)(u64, u64))v83)(t9, v76);
            }
        }
    } else {
        At<void*>(self, 0xE0) = (u8*)self + 0xD8;
    }
    u64 v84 = self->mUnkD0;
    u64 v85 = At<u64>(self, 0xC0);
    if (v85 != v84) {
        if (!(v84 == 0)) {
            u64 v86 = At<u64>(G_710182C348, 0x10);
            u64 v87 = At<u64>(G_710182C348, 0);
            u64 t10 = (u64)(v84 - v87);
            u64 t11 = (u64)(t10 >> 17);
            u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
            u64 t13 = (u64)((u8*)v86) + t12;
            u64 v88 = At<u64>((void*)t13, 0x0);
            u64 v89 = At<u64>(G_710182C348, 0x20);
            u64 t14 = (u64)((v88 == 0x0ull) ? v89 : v88);
            if (!(t14 == 0)) {
                u64 v90 = At<u64>((void*)t14, 0x0);
                u64 v91 = At<u64>((void*)v90, 0x30);
                ((u64 (*)(u64, u64))v91)(t14, v84);
            }
        }
    } else {
        At<void*>(self, 0xC0) = (u8*)self + 0xB8;
    }
    u64 v92 = self->mUnkB0;
    u64 v93 = At<u64>(self, 0xA0);
    u64 m336;
    if (v93 != v92) {
        u64 m315;
        if (v92 == 0) {
            m315 = v92;
        } else {
            u64 v94 = At<u64>(G_710182C348, 0x10);
            u64 v95 = At<u64>(G_710182C348, 0);
            u64 t15 = (u64)(v92 - v95);
            u64 t16 = (u64)(t15 >> 17);
            u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
            u64 t18 = (u64)((u8*)v94) + t17;
            u64 v96 = At<u64>((void*)t18, 0x0);
            u64 v97 = At<u64>(G_710182C348, 0x20);
            u64 t19 = (u64)((v96 == 0x0ull) ? v97 : v96);
            u64 m294;
            if (t19 == 0) {
                m294 = v92;
            } else {
                u64 v98 = At<u64>((void*)t19, 0x0);
                u64 v99 = At<u64>((void*)v98, 0x30);
                Pair2 p5 = ((Pair2 (*)(u64, u64))v99)(t19, v92);
                u64 y5 = p5.y;
                m294 = y5;
            }
            m315 = m294;
        }
        m336 = m315;
    } else {
        At<void*>(self, 0xA0) = (u8*)self + 0x98;
        m336 = v92;
    }
    self->mUnk00 = G_71017BDA60;
    u32 v100 = (u32)self->mUnk28;
    if (v100 != 0) {
        u64 v101 = self->mUnk30;
        if (!(v101 == 0)) {
            u64 v102 = At<u64>((void*)v101, 0x0);
            u64 v103 = At<u64>((void*)v102, 0x8);
            Pair2 p6 = ((Pair2 (*)(u64, u64))v103)(v101, m336);
            u64 y6 = p6.y;
        }
    }
    u32 v104 = (u32)self->mUnk08;
    if (v104 != 0) {
        u64 v105 = self->mUnk10;
        if (v105 == 0) {
            goto tail0;
        } else {
            Fn_SharedArrays_D1Ev(v105);
            u64 v106 = At<u64>(G_710182C348, 0x10);
            u64 v107 = At<u64>(G_710182C348, 0);
            u64 t20 = (u64)(v105 - v107);
            u64 t21 = (u64)(t20 >> 17);
            u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
            u64 t23 = (u64)((u8*)v106) + t22;
            u64 v108 = At<u64>((void*)t23, 0x0);
            u64 v109 = At<u64>(G_710182C348, 0x20);
            u64 t24 = (u64)((v108 == 0x0ull) ? v109 : v108);
            if (t24 == 0) {
                goto tail0;
            } else {
                u64 v110 = At<u64>((void*)t24, 0x0);
                u64 v111 = At<u64>((void*)v110, 0x30);
                ((u64 (*)(u64, u64, u64))v111)(t24, v105, v111);
                return;
            }
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        return;
    }
}
