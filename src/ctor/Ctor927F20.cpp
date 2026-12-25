// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");

struct Obj927F20 {
    u8 mData[1];
};

void Fn_7100927F20(Obj927F20* self, u64 a1, f32 f0) __asm__("Fn_7100927F20");

// 0x7100927F20
void Fn_7100927F20(Obj927F20* self, u64 a1, f32 f0) {
    if (!((u8*)a1 == (u8*)self)) {
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x1C0);
            u64 v1 = At<u64>((void*)l2, 0x1B0);
            if ((u8*)v0 != (u8*)v1) {
                if (!(v0 == 0)) {
                    u64 v2 = G_710182C348;
                    u64 t0 = (u64)(v0 - v2);
                    u64 v3 = At<u64>(G_710182C358, 0);
                    u64 t1 = (u64)(t0 >> 17);
                    u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
                    u64 t3 = (u64)((u8*)v3) + t2;
                    u64 v4 = At<u64>((void*)t3, 0x0);
                    u64 v5 = At<u64>(G_710182C358, 0x10);
                    u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);
                    if (!(t4 == 0)) {
                        u64 v6 = At<u64>((void*)t4, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x30);
                        ((u64 (*)(u64, u64))v7)(t4, v0);
                    }
                }
            } else {
                At<void*>((void*)l2, 0x1B0) = (u8*)l2 + 0x1A8;
            }
            u64 v8 = At<u64>((void*)l2, 0x190);
            u64 v9 = At<u64>((void*)l2, 0x180);
            if ((u8*)v8 != (u8*)v9) {
                if (!(v8 == 0)) {
                    u64 v10 = G_710182C348;
                    u64 t5 = (u64)(v8 - v10);
                    u64 v11 = At<u64>(G_710182C358, 0);
                    u64 t6 = (u64)(t5 >> 17);
                    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                    u64 t8 = (u64)((u8*)v11) + t7;
                    u64 v12 = At<u64>((void*)t8, 0x0);
                    u64 v13 = At<u64>(G_710182C358, 0x10);
                    u64 t9 = (u64)((v12 == 0x0ull) ? v13 : v12);
                    if (!(t9 == 0)) {
                        u64 v14 = At<u64>((void*)t9, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x30);
                        ((u64 (*)(u64, u64))v15)(t9, v8);
                    }
                }
            } else {
                At<void*>((void*)l2, 0x180) = (u8*)l2 + 0x178;
            }
            u64 v16 = At<u64>((void*)l2, 0x160);
            u64 v17 = At<u64>((void*)l2, 0x150);
            if ((u8*)v16 != (u8*)v17) {
                if (!(v16 == 0)) {
                    u64 v18 = G_710182C348;
                    u64 t10 = (u64)(v16 - v18);
                    u64 v19 = At<u64>(G_710182C358, 0);
                    u64 t11 = (u64)(t10 >> 17);
                    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
                    u64 t13 = (u64)((u8*)v19) + t12;
                    u64 v20 = At<u64>((void*)t13, 0x0);
                    u64 v21 = At<u64>(G_710182C358, 0x10);
                    u64 t14 = (u64)((v20 == 0x0ull) ? v21 : v20);
                    if (!(t14 == 0)) {
                        u64 v22 = At<u64>((void*)t14, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x30);
                        ((u64 (*)(u64, u64))v23)(t14, v16);
                    }
                }
            } else {
                At<void*>((void*)l2, 0x150) = (u8*)l2 + 0x148;
            }
            u64 v24 = At<u64>((void*)l2, 0x130);
            u64 v25 = At<u64>((void*)l2, 0x120);
            if ((u8*)v24 != (u8*)v25) {
                if (!(v24 == 0)) {
                    u64 v26 = G_710182C348;
                    u64 t15 = (u64)(v24 - v26);
                    u64 v27 = At<u64>(G_710182C358, 0);
                    u64 t16 = (u64)(t15 >> 17);
                    u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
                    u64 t18 = (u64)((u8*)v27) + t17;
                    u64 v28 = At<u64>((void*)t18, 0x0);
                    u64 v29 = At<u64>(G_710182C358, 0x10);
                    u64 t19 = (u64)((v28 == 0x0ull) ? v29 : v28);
                    if (!(t19 == 0)) {
                        u64 v30 = At<u64>((void*)t19, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x30);
                        ((u64 (*)(u64, u64))v31)(t19, v24);
                    }
                }
            } else {
                At<void*>((void*)l2, 0x120) = (u8*)l2 + 0x118;
            }
            u64 v32 = At<u64>((void*)l2, 0x100);
            u64 v33 = At<u64>((void*)l2, 0xF0);
            if ((u8*)v32 != (u8*)v33) {
                if (!(v32 == 0)) {
                    u64 v34 = G_710182C348;
                    u64 t20 = (u64)(v32 - v34);
                    u64 v35 = At<u64>(G_710182C358, 0);
                    u64 t21 = (u64)(t20 >> 17);
                    u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
                    u64 t23 = (u64)((u8*)v35) + t22;
                    u64 v36 = At<u64>((void*)t23, 0x0);
                    u64 v37 = At<u64>(G_710182C358, 0x10);
                    u64 t24 = (u64)((v36 == 0x0ull) ? v37 : v36);
                    if (!(t24 == 0)) {
                        u64 v38 = At<u64>((void*)t24, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x30);
                        ((u64 (*)(u64, u64))v39)(t24, v32);
                    }
                }
            } else {
                At<void*>((void*)l2, 0xF0) = (u8*)l2 + 0xE8;
            }
            u64 v40 = At<u64>((void*)l2, 0xD0);
            u64 v41 = At<u64>((void*)l2, 0xC0);
            if ((u8*)v40 != (u8*)v41) {
                if (!(v40 == 0)) {
                    u64 v42 = G_710182C348;
                    u64 t25 = (u64)(v40 - v42);
                    u64 v43 = At<u64>(G_710182C358, 0);
                    u64 t26 = (u64)(t25 >> 17);
                    u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
                    u64 t28 = (u64)((u8*)v43) + t27;
                    u64 v44 = At<u64>((void*)t28, 0x0);
                    u64 v45 = At<u64>(G_710182C358, 0x10);
                    u64 t29 = (u64)((v44 == 0x0ull) ? v45 : v44);
                    if (!(t29 == 0)) {
                        u64 v46 = At<u64>((void*)t29, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x30);
                        ((u64 (*)(u64, u64))v47)(t29, v40);
                    }
                }
            } else {
                At<void*>((void*)l2, 0xC0) = (u8*)l2 + 0xB8;
            }
            u64 v48 = At<u64>((void*)l2, 0xA0);
            u64 v49 = At<u64>((void*)l2, 0x90);
            if ((u8*)v48 != (u8*)v49) {
                if (!(v48 == 0)) {
                    u64 v50 = G_710182C348;
                    u64 t30 = (u64)(v48 - v50);
                    u64 v51 = At<u64>(G_710182C358, 0);
                    u64 t31 = (u64)(t30 >> 17);
                    u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                    u64 t33 = (u64)((u8*)v51) + t32;
                    u64 v52 = At<u64>((void*)t33, 0x0);
                    u64 v53 = At<u64>(G_710182C358, 0x10);
                    u64 t34 = (u64)((v52 == 0x0ull) ? v53 : v52);
                    if (!(t34 == 0)) {
                        u64 v54 = At<u64>((void*)t34, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x30);
                        ((u64 (*)(u64, u64))v55)(t34, v48);
                    }
                }
            } else {
                At<void*>((void*)l2, 0x90) = (u8*)l2 + 0x88;
            }
            u64 v56 = At<u64>((void*)l2, 0x70);
            u64 v57 = At<u64>((void*)l2, 0x60);
            if ((u8*)v56 != (u8*)v57) {
                if (!(v56 == 0)) {
                    u64 v58 = G_710182C348;
                    u64 t35 = (u64)(v56 - v58);
                    u64 v59 = At<u64>(G_710182C358, 0);
                    u64 t36 = (u64)(t35 >> 17);
                    u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
                    u64 t38 = (u64)((u8*)v59) + t37;
                    u64 v60 = At<u64>((void*)t38, 0x0);
                    u64 v61 = At<u64>(G_710182C358, 0x10);
                    u64 t39 = (u64)((v60 == 0x0ull) ? v61 : v60);
                    if (!(t39 == 0)) {
                        u64 v62 = At<u64>((void*)t39, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x30);
                        ((u64 (*)(u64, u64))v63)(t39, v56);
                    }
                }
            } else {
                At<void*>((void*)l2, 0x60) = (u8*)l2 + 0x58;
            }
            u64 v64 = At<u64>((void*)l2, 0x40);
            u64 v65 = At<u64>((void*)l2, 0x30);
            if ((u8*)v64 != (u8*)v65) {
                if (!(v64 == 0)) {
                    u64 v66 = G_710182C348;
                    u64 t40 = (u64)(v64 - v66);
                    u64 v67 = At<u64>(G_710182C358, 0);
                    u64 t41 = (u64)(t40 >> 17);
                    u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
                    u64 t43 = (u64)((u8*)v67) + t42;
                    u64 v68 = At<u64>((void*)t43, 0x0);
                    u64 v69 = At<u64>(G_710182C358, 0x10);
                    u64 t44 = (u64)((v68 == 0x0ull) ? v69 : v68);
                    if (!(t44 == 0)) {
                        u64 v70 = At<u64>((void*)t44, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x30);
                        ((u64 (*)(u64, u64))v71)(t44, v64);
                    }
                }
            } else {
                At<void*>((void*)l2, 0x30) = (u8*)l2 + 0x28;
            }
            if ((u8*)a1 != (u8*)((u64)l2 + 0x1E8)) {
                u64 nl2 = (u64)((u64)l2 + 0x1E8);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
