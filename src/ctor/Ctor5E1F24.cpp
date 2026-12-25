// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100968960(void*, u64) __asm__("Fn_7100968960");
void Fn_nn_os(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj5E1F24 {
    u8 mData[1];
};

u64 Fn_71005E1F24(Obj5E1F24* self, u8* a1) __asm__("Fn_71005E1F24");

// 0x71005E1F24
u64 Fn_71005E1F24(Obj5E1F24* self, u8* a1) {
    Fn_nn_os((u8*)self + 0xD00);
    if (!((u64)a1 == 0)) {
        u64 v0 = At<u64>(a1, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x70);
        u64 r1 = ((u64 (*)(void*))v1)(a1);
        if ((((u32)r1 >> 0) & 1) != 0) {
            Fn_7100968960(a1, 0x1);  // cold
        }
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x98);
        u64 r3 = ((u64 (*)(void*))v3)(a1);
        u64 t0 = (u64)(s8)(u32)r3;
        u64 t1 = (u64)((u64)((u64)self + 0xAD8) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
        u64 v4 = At<u64>(a1, 0x338);
        u64 v5 = At<u64>((void*)t1, 0x0);
        void* m77;
        if (v5 != 0) {
            void* m40;
            u64 l0 = v5;
            for (;;) {
                u64 v6 = At<u64>((void*)l0, 0x38);
                if (v6 == v4) {
                    if (!(v5 != l0)) {
                        u64 v7 = At<u64>((void*)l0, 0x8);
                        At<u64>((void*)t1, 0x0) = v7;
                    }
                    u64 t2 = (u64)((u64)((u64)self + 0xAD8) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                    u64 v8 = At<u64>((void*)t2, 0x8);
                    if (!(v8 != l0)) {
                        u64 v9 = At<u64>((void*)l0, 0x0);
                        At<u64>((void*)t2, 0x8) = v9;
                    }
                    u64 t3 = (u64)((u64)((u64)self + 0xAD8) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                    u64 v10 = At<u64>((void*)t3, 0x10);
                    At<void*>((void*)t3, 0x10) = (u8*)v10 - 0x1;
                    u64 v11 = At<u64>((void*)l0, 0x0);
                    if (v11 != 0) {
                        u64 v12 = At<u64>((void*)l0, 0x8);  // cold
                        At<u64>((void*)v11, 0x8) = v12;  // cold
                    }
                    u64 v13 = At<u64>((void*)l0, 0x8);
                    if (!(v13 == 0)) {
                        u64 v14 = At<u64>((void*)l0, 0x0);
                        At<u64>((void*)v13, 0x0) = v14;
                    }
                    At<u64>((void*)l0, 0x0) = 0x0;
                    At<u64>((void*)l0, 0x8) = 0x0;
                    m40 = (u8*)self + 0x558;
                    break;
                } else {
                    u64 v15 = At<u64>((void*)l0, 0x8);
                    if (v15 == 0) {
                        u64 t4 = (u64)((u64)((u64)self + 0x9D0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                        u64 v16 = At<u64>((void*)t4, 0x0);
                        if (v16 != 0) {
                            u64 l1 = v16;
                            for (;;) {
                                u64 v17 = At<u64>((void*)l1, 0x38);
                                if (v17 == v4) {
                                    if (!(v16 != l1)) {
                                        u64 v18 = At<u64>((void*)l1, 0x8);
                                        At<u64>((void*)t4, 0x0) = v18;
                                    }
                                    u64 t5 = (u64)((u64)((u64)self + 0x9D0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                    u64 v19 = At<u64>((void*)t5, 0x8);
                                    if (!(v19 != l1)) {
                                        u64 v20 = At<u64>((void*)l1, 0x0);
                                        At<u64>((void*)t5, 0x8) = v20;
                                    }
                                    u64 t6 = (u64)((u64)((u64)self + 0x9D0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                    u64 v21 = At<u64>((void*)t6, 0x10);
                                    At<void*>((void*)t6, 0x10) = (u8*)v21 - 0x1;
                                    u64 v22 = At<u64>((void*)l1, 0x0);
                                    if (v22 != 0) {
                                        u64 v23 = At<u64>((void*)l1, 0x8);  // cold
                                        At<u64>((void*)v22, 0x8) = v23;  // cold
                                    }
                                    u64 v24 = At<u64>((void*)l1, 0x8);
                                    if (!(v24 == 0)) {
                                        u64 v25 = At<u64>((void*)l1, 0x0);
                                        At<u64>((void*)v24, 0x0) = v25;
                                    }
                                    At<u64>((void*)l1, 0x0) = 0x0;
                                    At<u64>((void*)l1, 0x8) = 0x0;
                                    break;
                                } else {
                                    u64 v26 = At<u64>((void*)l1, 0x8);
                                    if (v26 == 0) {
                                        u64 t7 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                        u64 v27 = At<u64>((void*)t7, 0x0);
                                        if (v27 != 0) {
                                            u64 l2 = v27;
                                            for (;;) {
                                                u64 v28 = At<u64>((void*)l2, 0x38);
                                                if (v28 == v4) {
                                                    if (!(v27 != l2)) {
                                                        u64 v29 = At<u64>((void*)l2, 0x8);
                                                        At<u64>((void*)t7, 0x0) = v29;
                                                    }
                                                    u64 t8 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                                    u64 v30 = At<u64>((void*)t8, 0x8);
                                                    if (!(v30 != l2)) {
                                                        u64 v31 = At<u64>((void*)l2, 0x0);
                                                        At<u64>((void*)t8, 0x8) = v31;
                                                    }
                                                    u64 t9 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                                    u64 v32 = At<u64>((void*)t9, 0x10);
                                                    At<void*>((void*)t9, 0x10) = (u8*)v32 - 0x1;
                                                    u64 v33 = At<u64>((void*)l2, 0x0);
                                                    if (v33 != 0) {
                                                        u64 v34 = At<u64>((void*)l2, 0x8);  // cold
                                                        At<u64>((void*)v33, 0x8) = v34;  // cold
                                                    }
                                                    u64 v35 = At<u64>((void*)l2, 0x8);
                                                    if (!(v35 == 0)) {
                                                        u64 v36 = At<u64>((void*)l2, 0x0);
                                                        At<u64>((void*)v35, 0x0) = v36;
                                                    }
                                                    At<u64>((void*)l2, 0x0) = 0x0;
                                                    At<u64>((void*)l2, 0x8) = 0x0;
                                                    break;
                                                } else {
                                                    u64 v37 = At<u64>((void*)l2, 0x8);
                                                    if (v37 == 0) {
                                                        break;
                                                    } else {
                                                        l2 = v37;
                                                        continue;
                                                    }
                                                }
                                            }
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        l1 = v26;
                                        continue;
                                    }
                                }
                            }
                            m40 = (u8*)self + 0xE0;
                            break;
                        } else {
                            u64 t10 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                            u64 v38 = At<u64>((void*)t10, 0x0);
                            if (v38 != 0) {
                                u64 l3 = v38;
                                for (;;) {
                                    u64 v39 = At<u64>((void*)l3, 0x38);
                                    if (v39 == v4) {
                                        if (!(v38 != l3)) {
                                            u64 v40 = At<u64>((void*)l3, 0x8);
                                            At<u64>((void*)t10, 0x0) = v40;
                                        }
                                        u64 t11 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                        u64 v41 = At<u64>((void*)t11, 0x8);
                                        if (!(v41 != l3)) {
                                            u64 v42 = At<u64>((void*)l3, 0x0);
                                            At<u64>((void*)t11, 0x8) = v42;
                                        }
                                        u64 t12 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                        u64 v43 = At<u64>((void*)t12, 0x10);
                                        At<void*>((void*)t12, 0x10) = (u8*)v43 - 0x1;
                                        u64 v44 = At<u64>((void*)l3, 0x0);
                                        if (v44 != 0) {
                                            u64 v45 = At<u64>((void*)l3, 0x8);  // cold
                                            At<u64>((void*)v44, 0x8) = v45;  // cold
                                        }
                                        u64 v46 = At<u64>((void*)l3, 0x8);
                                        if (!(v46 == 0)) {
                                            u64 v47 = At<u64>((void*)l3, 0x0);
                                            At<u64>((void*)v46, 0x0) = v47;
                                        }
                                        At<u64>((void*)l3, 0x0) = 0x0;
                                        At<u64>((void*)l3, 0x8) = 0x0;
                                        break;
                                    } else {
                                        u64 v48 = At<u64>((void*)l3, 0x8);
                                        if (v48 == 0) {
                                            break;
                                        } else {
                                            l3 = v48;
                                            continue;
                                        }
                                    }
                                }
                                m40 = (u8*)self + 0xE0;
                                break;
                            } else {
                                m40 = (u8*)self + 0xE0;
                                break;
                            }
                        }
                    } else {
                        l0 = v15;
                        continue;
                    }
                }
            }
            m77 = m40;
        } else {
            u64 t13 = (u64)((u64)((u64)self + 0x9D0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
            u64 v49 = At<u64>((void*)t13, 0x0);
            if (v49 != 0) {
                u64 l4 = v49;
                for (;;) {
                    u64 v50 = At<u64>((void*)l4, 0x38);
                    if (v50 == v4) {
                        if (!(v49 != l4)) {
                            u64 v51 = At<u64>((void*)l4, 0x8);
                            At<u64>((void*)t13, 0x0) = v51;
                        }
                        u64 t14 = (u64)((u64)((u64)self + 0x9D0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                        u64 v52 = At<u64>((void*)t14, 0x8);
                        if (!(v52 != l4)) {
                            u64 v53 = At<u64>((void*)l4, 0x0);
                            At<u64>((void*)t14, 0x8) = v53;
                        }
                        u64 t15 = (u64)((u64)((u64)self + 0x9D0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                        u64 v54 = At<u64>((void*)t15, 0x10);
                        At<void*>((void*)t15, 0x10) = (u8*)v54 - 0x1;
                        u64 v55 = At<u64>((void*)l4, 0x0);
                        if (v55 != 0) {
                            u64 v56 = At<u64>((void*)l4, 0x8);  // cold
                            At<u64>((void*)v55, 0x8) = v56;  // cold
                        }
                        u64 v57 = At<u64>((void*)l4, 0x8);
                        if (!(v57 == 0)) {
                            u64 v58 = At<u64>((void*)l4, 0x0);
                            At<u64>((void*)v57, 0x0) = v58;
                        }
                        At<u64>((void*)l4, 0x0) = 0x0;
                        At<u64>((void*)l4, 0x8) = 0x0;
                        break;
                    } else {
                        u64 v59 = At<u64>((void*)l4, 0x8);
                        if (v59 == 0) {
                            u64 t16 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                            u64 v60 = At<u64>((void*)t16, 0x0);
                            if (v60 != 0) {
                                u64 l5 = v60;
                                for (;;) {
                                    u64 v61 = At<u64>((void*)l5, 0x38);
                                    if (v61 == v4) {
                                        if (!(v60 != l5)) {
                                            u64 v62 = At<u64>((void*)l5, 0x8);
                                            At<u64>((void*)t16, 0x0) = v62;
                                        }
                                        u64 t17 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                        u64 v63 = At<u64>((void*)t17, 0x8);
                                        if (!(v63 != l5)) {
                                            u64 v64 = At<u64>((void*)l5, 0x0);
                                            At<u64>((void*)t17, 0x8) = v64;
                                        }
                                        u64 t18 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                                        u64 v65 = At<u64>((void*)t18, 0x10);
                                        At<void*>((void*)t18, 0x10) = (u8*)v65 - 0x1;
                                        u64 v66 = At<u64>((void*)l5, 0x0);
                                        if (v66 != 0) {
                                            u64 v67 = At<u64>((void*)l5, 0x8);  // cold
                                            At<u64>((void*)v66, 0x8) = v67;  // cold
                                        }
                                        u64 v68 = At<u64>((void*)l5, 0x8);
                                        if (!(v68 == 0)) {
                                            u64 v69 = At<u64>((void*)l5, 0x0);
                                            At<u64>((void*)v68, 0x0) = v69;
                                        }
                                        At<u64>((void*)l5, 0x0) = 0x0;
                                        At<u64>((void*)l5, 0x8) = 0x0;
                                        break;
                                    } else {
                                        u64 v70 = At<u64>((void*)l5, 0x8);
                                        if (v70 == 0) {
                                            break;
                                        } else {
                                            l5 = v70;
                                            continue;
                                        }
                                    }
                                }
                                break;
                            } else {
                                break;
                            }
                        } else {
                            l4 = v59;
                            continue;
                        }
                    }
                }
            } else {
                u64 t19 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                u64 v71 = At<u64>((void*)t19, 0x0);
                if (v71 != 0) {
                    u64 l6 = v71;
                    for (;;) {
                        u64 v72 = At<u64>((void*)l6, 0x38);
                        if (v72 == v4) {
                            if (!(v71 != l6)) {
                                u64 v73 = At<u64>((void*)l6, 0x8);
                                At<u64>((void*)t19, 0x0) = v73;
                            }
                            u64 t20 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                            u64 v74 = At<u64>((void*)t20, 0x8);
                            if (!(v74 != l6)) {
                                u64 v75 = At<u64>((void*)l6, 0x0);
                                At<u64>((void*)t20, 0x8) = v75;
                            }
                            u64 t21 = (u64)((u64)((u64)self + 0xBE0) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x18u);
                            u64 v76 = At<u64>((void*)t21, 0x10);
                            At<void*>((void*)t21, 0x10) = (u8*)v76 - 0x1;
                            u64 v77 = At<u64>((void*)l6, 0x0);
                            if (v77 != 0) {
                                u64 v78 = At<u64>((void*)l6, 0x8);  // cold
                                At<u64>((void*)v77, 0x8) = v78;  // cold
                            }
                            u64 v79 = At<u64>((void*)l6, 0x8);
                            if (!(v79 == 0)) {
                                u64 v80 = At<u64>((void*)l6, 0x0);
                                At<u64>((void*)v79, 0x0) = v80;
                            }
                            At<u64>((void*)l6, 0x0) = 0x0;
                            At<u64>((void*)l6, 0x8) = 0x0;
                            break;
                        } else {
                            u64 v81 = At<u64>((void*)l6, 0x8);
                            if (v81 == 0) {
                                break;
                            } else {
                                l6 = v81;
                                continue;
                            }
                        }
                    }
                }
            }
            m77 = (u8*)self + 0xE0;
        }
        u64 t22 = (u64)((u64)(u64)m77 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x68u);
        u64 v82 = At<u64>((void*)t22, 0x58);
        At<u64>(a1, 0x8) = v82;
        if (v82 != 0) {
            At<void*>((void*)v82, 0x8) = (u8*)a1 + 0x8;  // cold
        }
        At<u64>(a1, 0x10) = 0x0;
        u64 t23 = (u64)((u64)(u64)m77 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x68u);
        u64 v83 = At<u64>((void*)t23, 0x60);
        At<void*>((void*)t23, 0x60) = (u8*)v83 + 0x1;
        u64 v84 = At<u64>((void*)t22, 0x50);
        if (!(v84 != 0)) {
            At<void*>((void*)t22, 0x50) = (u8*)a1 + 0x8;
        }
        u64 v85 = At<u64>((void*)t22, 0x58);
        if (!(v85 != v82)) {
            At<void*>((void*)t22, 0x58) = (u8*)a1 + 0x8;
        }
        At<u64>(a1, 0x318) = 0x0;
        At<u64>(a1, 0x320) = 0x0;
        At<u64>(a1, 0x310) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(a1, 0x328) = 0x0;
        At<u64>(a1, 0x330) = 0x0;
    }
    return Fn_nn_os_2((u8*)self + 0xD00);
}
