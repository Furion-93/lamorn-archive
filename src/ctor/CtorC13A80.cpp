// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CCD28[] __asm__("g_71017CCD28");
extern u8 G_71017CCD78[] __asm__("g_71017CCD78");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 Fn_b5_Object2FD6F4(u64) __asm__("_ZN2b512Object2FD6F4D1Ev");
Pair2 Fn_b5_Object301C94(u64) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjC13A80 {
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
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x18];
    u8 mUnkF8;  // 0xF8
    u8 mPadF9[0xF];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u8 mPad128[0x38];
    void* mUnk160;  // 0x160
    u8 mPad168[0x8];
    u64 mUnk170;  // 0x170
    u8 mPad178[0x8];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x10];
    void* mUnk198;  // 0x198
    u8 mPad1A0[0x8];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x8];
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0x10];
    void* mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x8];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mPad208[0xD50];
    u64 mUnkF58;  // 0xF58
    u32 mUnkF60;  // 0xF60
    u8 mPadF64[0x4];
    u64 mUnkF68;  // 0xF68
    u8 mPadF70[0x8];
    u64 mUnkF78;  // 0xF78
    u8 mPadF80[0xA10];
    u64 mUnk1990;  // 0x1990
    u8 mPad1998[0x120];
    u64 mUnk1AB8;  // 0x1AB8
    u8 mPad1AC0[0x110];
    u64 mUnk1BD0;  // 0x1BD0
    u8 mPad1BD8[0x40];
    u64 mUnk1C18;  // 0x1C18
    u8 mPad1C20[0xB8];
    u64 mUnk1CD8;  // 0x1CD8
    u8 mPad1CE0[0x40];
    u64 mUnk1D20;  // 0x1D20
    u8 mPad1D28[0xE0];
    u64 mUnk1E08;  // 0x1E08
    u8 mPad1E10[0x8];
    u64 mUnk1E18;  // 0x1E18
    u8 mPad1E20[0x8];
    u64 mUnk1E28;  // 0x1E28
    u8 mPad1E30[0x8];
    u64 mUnk1E38;  // 0x1E38
    u8 mPad1E40[0x8];
    u64 mUnk1E48;  // 0x1E48
    u8 mPad1E50[0x8];
    u64 mUnk1E58;  // 0x1E58
    u8 mPad1E60[0x8];
    u64 mUnk1E68;  // 0x1E68
    u8 mPad1E70[0x8];
    u64 mUnk1E78;  // 0x1E78
    u8 mPad1E80[0x8];
    u64 mUnk1E88;  // 0x1E88
    u8 mPad1E90[0x8];
    u64 mUnk1E98;  // 0x1E98
};

u64 Fn_7100C13A80(ObjC13A80* self) __asm__("Fn_7100C13A80");

// 0x7100C13A80
u64 Fn_7100C13A80(ObjC13A80* self) {
    u64 v0 = self->mUnk1E98;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk1E88;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v7 - v9);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v8) + t7;
        u64 v10 = At<u64>((void*)t8, 0x0);
        u64 v11 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);
        if (!(t9 == 0)) {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            ((void (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnk1E78;
    if (v14 != 0) {
        u64 v15 = At<u64>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(v14 - v16);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v15) + t12;
        u64 v17 = At<u64>((void*)t13, 0x0);
        u64 v18 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (u64)((v17 == 0x0ull) ? v18 : v17);
        if (!(t14 == 0)) {
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            ((void (*)(u64, u64))v20)(t14, v14);
        }
    }
    u64 v21 = self->mUnk1E68;
    if (v21 != 0) {
        u64 v22 = At<u64>(G_710182C348, 0x10);
        u64 v23 = At<u64>(G_710182C348, 0);
        u64 t15 = (u64)(v21 - v23);
        u64 t16 = (u64)(t15 >> 17);
        u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
        u64 t18 = (u64)((u8*)v22) + t17;
        u64 v24 = At<u64>((void*)t18, 0x0);
        u64 v25 = At<u64>(G_710182C348, 0x20);
        u64 t19 = (u64)((v24 == 0x0ull) ? v25 : v24);
        if (!(t19 == 0)) {
            u64 v26 = At<u64>((void*)t19, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x30);
            ((void (*)(u64, u64))v27)(t19, v21);
        }
    }
    u64 v28 = self->mUnk1E58;
    if (v28 != 0) {
        u64 v29 = At<u64>(G_710182C348, 0x10);
        u64 v30 = At<u64>(G_710182C348, 0);
        u64 t20 = (u64)(v28 - v30);
        u64 t21 = (u64)(t20 >> 17);
        u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
        u64 t23 = (u64)((u8*)v29) + t22;
        u64 v31 = At<u64>((void*)t23, 0x0);
        u64 v32 = At<u64>(G_710182C348, 0x20);
        u64 t24 = (u64)((v31 == 0x0ull) ? v32 : v31);
        if (!(t24 == 0)) {
            u64 v33 = At<u64>((void*)t24, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x30);
            ((void (*)(u64, u64))v34)(t24, v28);
        }
    }
    u64 v35 = self->mUnk1E48;
    if (v35 != 0) {
        u64 v36 = At<u64>(G_710182C348, 0x10);
        u64 v37 = At<u64>(G_710182C348, 0);
        u64 t25 = (u64)(v35 - v37);
        u64 t26 = (u64)(t25 >> 17);
        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
        u64 t28 = (u64)((u8*)v36) + t27;
        u64 v38 = At<u64>((void*)t28, 0x0);
        u64 v39 = At<u64>(G_710182C348, 0x20);
        u64 t29 = (u64)((v38 == 0x0ull) ? v39 : v38);
        if (!(t29 == 0)) {
            u64 v40 = At<u64>((void*)t29, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x30);
            ((void (*)(u64, u64))v41)(t29, v35);
        }
    }
    u64 v42 = self->mUnk1E38;
    if (v42 != 0) {
        u64 v43 = At<u64>(G_710182C348, 0x10);
        u64 v44 = At<u64>(G_710182C348, 0);
        u64 t30 = (u64)(v42 - v44);
        u64 t31 = (u64)(t30 >> 17);
        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
        u64 t33 = (u64)((u8*)v43) + t32;
        u64 v45 = At<u64>((void*)t33, 0x0);
        u64 v46 = At<u64>(G_710182C348, 0x20);
        u64 t34 = (u64)((v45 == 0x0ull) ? v46 : v45);
        if (!(t34 == 0)) {
            u64 v47 = At<u64>((void*)t34, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x30);
            ((void (*)(u64, u64))v48)(t34, v42);
        }
    }
    u64 v49 = self->mUnk1E28;
    if (v49 != 0) {
        u64 v50 = At<u64>(G_710182C348, 0x10);
        u64 v51 = At<u64>(G_710182C348, 0);
        u64 t35 = (u64)(v49 - v51);
        u64 t36 = (u64)(t35 >> 17);
        u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
        u64 t38 = (u64)((u8*)v50) + t37;
        u64 v52 = At<u64>((void*)t38, 0x0);
        u64 v53 = At<u64>(G_710182C348, 0x20);
        u64 t39 = (u64)((v52 == 0x0ull) ? v53 : v52);
        if (!(t39 == 0)) {
            u64 v54 = At<u64>((void*)t39, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x30);
            ((void (*)(u64, u64))v55)(t39, v49);
        }
    }
    u64 v56 = self->mUnk1E18;
    if (v56 != 0) {
        u64 v57 = At<u64>(G_710182C348, 0x10);
        u64 v58 = At<u64>(G_710182C348, 0);
        u64 t40 = (u64)(v56 - v58);
        u64 t41 = (u64)(t40 >> 17);
        u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
        u64 t43 = (u64)((u8*)v57) + t42;
        u64 v59 = At<u64>((void*)t43, 0x0);
        u64 v60 = At<u64>(G_710182C348, 0x20);
        u64 t44 = (u64)((v59 == 0x0ull) ? v60 : v59);
        if (!(t44 == 0)) {
            u64 v61 = At<u64>((void*)t44, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x30);
            ((void (*)(u64, u64))v62)(t44, v56);
        }
    }
    u64 v63 = self->mUnk1E08;
    if (v63 != 0) {
        u64 v64 = At<u64>(G_710182C348, 0x10);
        u64 v65 = At<u64>(G_710182C348, 0);
        u64 t45 = (u64)(v63 - v65);
        u64 t46 = (u64)(t45 >> 17);
        u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
        u64 t48 = (u64)((u8*)v64) + t47;
        u64 v66 = At<u64>((void*)t48, 0x0);
        u64 v67 = At<u64>(G_710182C348, 0x20);
        u64 t49 = (u64)((v66 == 0x0ull) ? v67 : v66);
        if (!(t49 == 0)) {
            u64 v68 = At<u64>((void*)t49, 0x0);
            u64 v69 = At<u64>((void*)v68, 0x30);
            ((void (*)(u64, u64))v69)(t49, v63);
        }
    }
    u64 v70 = self->mUnk1D20;
    if (v70 != 0) {
        u64 v71 = At<u64>(G_710182C348, 0x10);
        u64 v72 = At<u64>(G_710182C348, 0);
        u64 t50 = (u64)(v70 - v72);
        u64 t51 = (u64)(t50 >> 17);
        u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
        u64 t53 = (u64)((u8*)v71) + t52;
        u64 v73 = At<u64>((void*)t53, 0x0);
        u64 v74 = At<u64>(G_710182C348, 0x20);
        u64 t54 = (u64)((v73 == 0x0ull) ? v74 : v73);
        if (!(t54 == 0)) {
            u64 v75 = At<u64>((void*)t54, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x30);
            ((void (*)(u64, u64))v76)(t54, v70);
        }
    }
    u64 v77 = self->mUnk1CD8;
    if (v77 != 0) {
        u64 v78 = At<u64>(G_710182C348, 0x10);
        u64 v79 = At<u64>(G_710182C348, 0);
        u64 t55 = (u64)(v77 - v79);
        u64 t56 = (u64)(t55 >> 17);
        u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
        u64 t58 = (u64)((u8*)v78) + t57;
        u64 v80 = At<u64>((void*)t58, 0x0);
        u64 v81 = At<u64>(G_710182C348, 0x20);
        u64 t59 = (u64)((v80 == 0x0ull) ? v81 : v80);
        if (!(t59 == 0)) {
            u64 v82 = At<u64>((void*)t59, 0x0);
            u64 v83 = At<u64>((void*)v82, 0x30);
            ((void (*)(u64, u64))v83)(t59, v77);
        }
    }
    u64 v84 = self->mUnk1C18;
    if (v84 != 0) {
        u64 v85 = At<u64>(G_710182C348, 0x10);
        u64 v86 = At<u64>(G_710182C348, 0);
        u64 t60 = (u64)(v84 - v86);
        u64 t61 = (u64)(t60 >> 17);
        u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
        u64 t63 = (u64)((u8*)v85) + t62;
        u64 v87 = At<u64>((void*)t63, 0x0);
        u64 v88 = At<u64>(G_710182C348, 0x20);
        u64 t64 = (u64)((v87 == 0x0ull) ? v88 : v87);
        if (!(t64 == 0)) {
            u64 v89 = At<u64>((void*)t64, 0x0);
            u64 v90 = At<u64>((void*)v89, 0x30);
            ((void (*)(u64, u64))v90)(t64, v84);
        }
    }
    u64 v91 = self->mUnk1BD0;
    if (v91 != 0) {
        u64 v92 = At<u64>(G_710182C348, 0x10);
        u64 v93 = At<u64>(G_710182C348, 0);
        u64 t65 = (u64)(v91 - v93);
        u64 t66 = (u64)(t65 >> 17);
        u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
        u64 t68 = (u64)((u8*)v92) + t67;
        u64 v94 = At<u64>((void*)t68, 0x0);
        u64 v95 = At<u64>(G_710182C348, 0x20);
        u64 t69 = (u64)((v94 == 0x0ull) ? v95 : v94);
        if (!(t69 == 0)) {
            u64 v96 = At<u64>((void*)t69, 0x0);
            u64 v97 = At<u64>((void*)v96, 0x30);
            ((void (*)(u64, u64))v97)(t69, v91);
        }
    }
    u64 v98 = self->mUnk1AB8;
    if (v98 != 0) {
        u64 v99 = At<u64>(G_710182C348, 0x10);
        u64 v100 = At<u64>(G_710182C348, 0);
        u64 t70 = (u64)(v98 - v100);
        u64 t71 = (u64)(t70 >> 17);
        u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
        u64 t73 = (u64)((u8*)v99) + t72;
        u64 v101 = At<u64>((void*)t73, 0x0);
        u64 v102 = At<u64>(G_710182C348, 0x20);
        u64 t74 = (u64)((v101 == 0x0ull) ? v102 : v101);
        if (!(t74 == 0)) {
            u64 v103 = At<u64>((void*)t74, 0x0);
            u64 v104 = At<u64>((void*)v103, 0x30);
            ((void (*)(u64, u64))v104)(t74, v98);
        }
    }
    u64 v105 = self->mUnk1990;
    u64 m191;
    if (v105 != 0) {
        u64 v106 = At<u64>(G_710182C348, 0x10);
        u64 v107 = At<u64>(G_710182C348, 0);
        u64 t75 = (u64)(v105 - v107);
        u64 t76 = (u64)(t75 >> 17);
        u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
        u64 t78 = (u64)((u8*)v106) + t77;
        u64 v108 = At<u64>((void*)t78, 0x0);
        u64 v109 = At<u64>(G_710182C348, 0x20);
        u64 t79 = (u64)((v108 == 0x0ull) ? v109 : v108);
        u64 m185;
        if (t79 == 0) {
            m185 = v105;
        } else {
            u64 v110 = At<u64>((void*)t79, 0x0);
            u64 v111 = At<u64>((void*)v110, 0x30);
            Pair2 p15 = ((Pair2 (*)(u64, u64))v111)(t79, v105);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            m185 = y15;
        }
        m191 = m185;
    } else {
        m191 = v105;
    }
    u64 t80 = (u64)(self) + 0x18D0ull;
    u32 v112 = (u32)At<u8>((void*)t80, 0x0);
    u64 m197;
    if (v112 != 0) {
        u64 t81 = (u64)((u64)(u64)self + 0x1428ull);
        Pair2 p16 = Fn_b5_Object301C94(t81);
        u64 r16 = p16.x;
        u64 y16 = p16.y;
        m197 = y16;
    } else {
        m197 = m191;
    }
    u64 r17 = ((u64 (*)(u64, u64))Fn_b5_Object301C94)((u64)((u64)self + 0xF80), m197);
    u64 v113 = self->mUnkF78;
    u64 m208;
    if (v113 != 0) {
        u64 v114 = At<u64>(G_710182C348, 0x10);
        u64 v115 = At<u64>(G_710182C348, 0);
        u64 t82 = (u64)(v113 - v115);
        u64 t83 = (u64)(t82 >> 17);
        u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);
        u64 t85 = (u64)((u8*)v114) + t84;
        u64 v116 = At<u64>((void*)t85, 0x0);
        u64 v117 = At<u64>(G_710182C348, 0x20);
        u64 t86 = (u64)((v116 == 0x0ull) ? v117 : v116);
        u64 m202;
        if (t86 == 0) {
            m202 = t86;
        } else {
            u64 v118 = At<u64>((void*)t86, 0x0);
            u64 v119 = At<u64>((void*)v118, 0x30);
            u64 r18 = ((u64 (*)(u64, u64))v119)(t86, v113);
            m202 = r18;
        }
        m208 = m202;
    } else {
        m208 = r17;
    }
    u64 v120 = self->mUnkF68;
    u64 v121 = (u64)(s32)self->mUnkF60;
    u64 m224;
    if ((u32)v121 != 0) {
        u64 t87 = (u64)((u64)(s64)(s32)(u32)v121 * (u64)(s64)(s32)0x1CD8u);
        u64 l0 = m208;
        u64 l1 = v120;
        u64 l2 = t87;
        for (;;) {
            u64 r19 = Fn_b5_Object2FD6F4(l1);
            u64 t88 = (u64)(l1 + 0x1CD8ull);
            u64 t89 = (u64)(l2 + 0xFFFFFFFFFFFFE328ull);
            if ((u64)(l2 + 0xFFFFFFFFFFFFE328ull) != 0) {
                u64 nl0 = r19;
                u64 nl1 = t88;
                u64 nl2 = t89;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v122 = self->mUnkF68;
        m224 = v122;
    } else {
        m224 = v120;
    }
    if (m224 != 0) {
        u64 v123 = At<u64>(G_710182C348, 0x10);
        u64 v124 = At<u64>(G_710182C348, 0);
        u64 t90 = (u64)(m224 - v124);
        u64 t91 = (u64)(t90 >> 17);
        u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);
        u64 t93 = (u64)((u8*)v123) + t92;
        u64 v125 = At<u64>((void*)t93, 0x0);
        u64 v126 = At<u64>(G_710182C348, 0x20);
        u64 t94 = (u64)((v125 == 0x0ull) ? v126 : v125);
        if (!(t94 == 0)) {
            u64 v127 = At<u64>((void*)t94, 0x0);
            u64 v128 = At<u64>((void*)v127, 0x30);
            ((void (*)(u64, u64))v128)(t94, m224);
        }
    }
    u64 v129 = self->mUnkF58;
    if (v129 != 0) {
        u64 v130 = At<u64>(G_710182C348, 0x10);
        u64 v131 = At<u64>(G_710182C348, 0);
        u64 t95 = (u64)(v129 - v131);
        u64 t96 = (u64)(t95 >> 17);
        u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);
        u64 t98 = (u64)((u8*)v130) + t97;
        u64 v132 = At<u64>((void*)t98, 0x0);
        u64 v133 = At<u64>(G_710182C348, 0x20);
        u64 t99 = (u64)((v132 == 0x0ull) ? v133 : v132);
        if (!(t99 == 0)) {
            u64 v134 = At<u64>((void*)t99, 0x0);
            u64 v135 = At<u64>((void*)v134, 0x30);
            ((void (*)(u64, u64))v135)(t99, v129);
        }
    }
    self->mUnk1D0 = G_71017CCD78;
    u64 v136 = self->mUnk1E8;
    u64 v137 = self->mUnk1F0;
    if (!(v136 == v137)) {
        u64 l3 = v137;
        u64 l4 = v136;
        for (;;) {
            u64 v138 = self->mUnk1D8;
            u64 v139 = At<u64>((void*)l4, 0x8);
            u64 m249;
            if ((v138 <= l4) ? (u64)((u64)v138 + 0xA10) <= l4 : 1) {
                m249 = l3;
            } else {
                u64 v140 = At<u64>(self, 0x1E0);
                At<u64>((void*)l4, -0x8) = v140;
                u64 v141 = self->mUnk1F0;
                At<void*>(self, 0x1E0) = (u8*)l4 - 0x8;
                m249 = v141;
            }
            if (v139 != m249) {
                u64 nl3 = m249;
                u64 nl4 = v139;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v142 = self->mUnk1B8;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x0;
    self->mUnk198 = G_71017CCD28;
    if (v142 != 0) {
        u64 v143 = At<u64>(G_710182C348, 0x10);
        u64 v144 = At<u64>(G_710182C348, 0);
        u64 t100 = (u64)(v142 - v144);
        u64 t101 = (u64)(t100 >> 17);
        u64 t102 = (u64)(t101 & 0x7FFFFFFFFFF8ull);
        u64 t103 = (u64)((u8*)v143) + t102;
        u64 v145 = At<u64>((void*)t103, 0x0);
        u64 v146 = At<u64>(G_710182C348, 0x20);
        u64 t104 = (u64)((v145 == 0x0ull) ? v146 : v145);
        if (!(t104 == 0)) {
            u64 v147 = At<u64>((void*)t104, 0x0);
            u64 v148 = At<u64>((void*)v147, 0x30);
            ((void (*)(u64, u64))v148)(t104, v142);
        }
    }
    u64 v149 = self->mUnk1A8;
    if (v149 != 0) {
        u64 v150 = At<u64>(G_710182C348, 0x10);
        u64 v151 = At<u64>(G_710182C348, 0);
        u64 t105 = (u64)(v149 - v151);
        u64 t106 = (u64)(t105 >> 17);
        u64 t107 = (u64)(t106 & 0x7FFFFFFFFFF8ull);
        u64 t108 = (u64)((u8*)v150) + t107;
        u64 v152 = At<u64>((void*)t108, 0x0);
        u64 v153 = At<u64>(G_710182C348, 0x20);
        u64 t109 = (u64)((v152 == 0x0ull) ? v153 : v152);
        if (!(t109 == 0)) {
            u64 v154 = At<u64>((void*)t109, 0x0);
            u64 v155 = At<u64>((void*)v154, 0x30);
            ((void (*)(u64, u64))v155)(t109, v149);
        }
    }
    u64 v156 = self->mUnk180;
    self->mUnk160 = G_71017CCD28;
    if (v156 != 0) {
        u64 v157 = At<u64>(G_710182C348, 0x10);
        u64 v158 = At<u64>(G_710182C348, 0);
        u64 t110 = (u64)(v156 - v158);
        u64 t111 = (u64)(t110 >> 17);
        u64 t112 = (u64)(t111 & 0x7FFFFFFFFFF8ull);
        u64 t113 = (u64)((u8*)v157) + t112;
        u64 v159 = At<u64>((void*)t113, 0x0);
        u64 v160 = At<u64>(G_710182C348, 0x20);
        u64 t114 = (u64)((v159 == 0x0ull) ? v160 : v159);
        if (!(t114 == 0)) {
            u64 v161 = At<u64>((void*)t114, 0x0);
            u64 v162 = At<u64>((void*)v161, 0x30);
            ((void (*)(u64, u64))v162)(t114, v156);
        }
    }
    u64 v163 = self->mUnk170;
    if (v163 != 0) {
        u64 v164 = At<u64>(G_710182C348, 0x10);
        u64 v165 = At<u64>(G_710182C348, 0);
        u64 t115 = (u64)(v163 - v165);
        u64 t116 = (u64)(t115 >> 17);
        u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
        u64 t118 = (u64)((u8*)v164) + t117;
        u64 v166 = At<u64>((void*)t118, 0x0);
        u64 v167 = At<u64>(G_710182C348, 0x20);
        u64 t119 = (u64)((v166 == 0x0ull) ? v167 : v166);
        if (!(t119 == 0)) {
            u64 v168 = At<u64>((void*)t119, 0x0);
            u64 v169 = At<u64>((void*)v168, 0x30);
            ((void (*)(u64, u64))v169)(t119, v163);
        }
    }
    u64 v170 = self->mUnk108;
    self->mUnk124 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    u64 m317;
    if (v170 != 0) {
        u64 v171 = At<u64>(G_710182C348, 0x10);
        u64 v172 = At<u64>(G_710182C348, 0);
        u64 t120 = (u64)(v170 - v172);
        u64 t121 = (u64)(t120 >> 17);
        u64 t122 = (u64)(t121 & 0x7FFFFFFFFFF8ull);
        u64 t123 = (u64)((u8*)v171) + t122;
        u64 v173 = At<u64>((void*)t123, 0x0);
        u64 v174 = At<u64>(G_710182C348, 0x20);
        u64 t124 = (u64)((v173 == 0x0ull) ? v174 : v173);
        u64 m311;
        if (t124 == 0) {
            m311 = v170;
        } else {
            u64 v175 = At<u64>((void*)t124, 0x0);
            u64 v176 = At<u64>((void*)v175, 0x30);
            Pair2 p26 = ((Pair2 (*)(u64, u64))v176)(t124, v170);
            u64 r26 = p26.x;
            u64 y26 = p26.y;
            m311 = y26;
        }
        self->mUnk108 = 0x0;
        m317 = m311;
    } else {
        m317 = v170;
    }
    u32 v177 = (u32)self->mUnkF8;
    self->mUnk120 = 0x0;
    u64 m323;
    if (v177 == 0) {
        m323 = m317;
    } else {
        Pair2 p27 = Fn_7100019F00((u8*)self + 0xE0);
        u64 r27 = p27.x;
        u64 y27 = p27.y;
        m323 = y27;
    }
    u64 v178 = self->mUnkD8;
    u64 m329;
    if (v178 != 0) {
        self->mUnkD8 = 0x0;
        u64 v179 = At<u64>((void*)v178, 0x0);
        u64 v180 = At<u64>((void*)v179, 0x8);
        Pair2 p28 = ((Pair2 (*)(u64, u64))v180)(v178, m323);
        u64 r28 = p28.x;
        u64 y28 = p28.y;
        m329 = y28;
    } else {
        m329 = m323;
    }
    u64 v181 = self->mUnkD0;
    u64 m335;
    if (v181 != 0) {
        self->mUnkD0 = 0x0;
        u64 v182 = At<u64>((void*)v181, 0x0);
        u64 v183 = At<u64>((void*)v182, 0x8);
        Pair2 p29 = ((Pair2 (*)(u64, u64))v183)(v181, m329);
        u64 r29 = p29.x;
        u64 y29 = p29.y;
        m335 = y29;
    } else {
        m335 = m329;
    }
    u64 v184 = self->mUnkC8;
    u64 m341;
    if (v184 != 0) {
        self->mUnkC8 = 0x0;
        u64 v185 = At<u64>((void*)v184, 0x0);
        u64 v186 = At<u64>((void*)v185, 0x8);
        Pair2 p30 = ((Pair2 (*)(u64, u64))v186)(v184, m335);
        u64 r30 = p30.x;
        u64 y30 = p30.y;
        m341 = y30;
    } else {
        m341 = m335;
    }
    u64 v187 = self->mUnkC0;
    u64 m347;
    if (v187 != 0) {
        self->mUnkC0 = 0x0;
        u64 v188 = At<u64>((void*)v187, 0x0);
        u64 v189 = At<u64>((void*)v188, 0x8);
        Pair2 p31 = ((Pair2 (*)(u64, u64))v189)(v187, m341);
        u64 r31 = p31.x;
        u64 y31 = p31.y;
        m347 = y31;
    } else {
        m347 = m341;
    }
    u64 v190 = self->mUnk88;
    u64 m353;
    if (v190 == 0) {
        m353 = m347;
    } else {
        u64 v191 = At<u64>((void*)v190, 0x0);
        u64 v192 = At<u64>((void*)v191, 0x8);
        Pair2 p32 = ((Pair2 (*)(u64, void*))v192)(v190, (u8*)self + 0x80);
        u64 r32 = p32.x;
        u64 y32 = p32.y;
        m353 = y32;
    }
    u64 v193 = self->mUnk48;
    self->mUnk88 = 0x0;
    u64 m359;
    u64 m358;
    if (v193 == 0) {
        m359 = m353;
        m358 = v193;
    } else {
        u64 v194 = At<u64>((void*)v193, 0x0);
        u64 v195 = At<u64>((void*)v194, 0x8);
        Pair2 p33 = ((Pair2 (*)(u64, void*))v195)(v193, (u8*)self + 0x40);
        u64 r33 = p33.x;
        u64 y33 = p33.y;
        m359 = y33;
        m358 = r33;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v196 = (u32)self->mUnk28;
    u64 m370;
    u64 m371;
    if (v196 != 0) {
        u64 v197 = self->mUnk30;
        u64 m364;
        u64 m365;
        if (v197 == 0) {
            m364 = v197;
            m365 = m359;
        } else {
            u64 v198 = At<u64>((void*)v197, 0x0);
            u64 v199 = At<u64>((void*)v198, 0x8);
            Pair2 p34 = ((Pair2 (*)(u64, u64))v199)(v197, m359);
            u64 r34 = p34.x;
            u64 y34 = p34.y;
            m364 = r34;
            m365 = y34;
        }
        m370 = m364;
        m371 = m365;
    } else {
        m370 = m358;
        m371 = m359;
    }
    u32 v200 = (u32)self->mUnk08;
    if (v200 != 0) {
        u64 v201 = self->mUnk10;
        if (v201 == 0) {
            return m370;
        } else {
            Fn_SharedArrays_D1Ev(v201);
            u64 v202 = At<u64>(G_710182C348, 0x10);
            u64 v203 = At<u64>(G_710182C348, 0);
            u64 t125 = (u64)(v201 - v203);
            u64 t126 = (u64)(t125 >> 17);
            u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
            u64 t128 = (u64)((u8*)v202) + t127;
            u64 v204 = At<u64>((void*)t128, 0x0);
            u64 v205 = At<u64>(G_710182C348, 0x20);
            u64 t129 = (u64)((v204 == 0x0ull) ? v205 : v204);
            if (t129 == 0) {
                return t129;
            } else {
                u64 v206 = At<u64>((void*)t129, 0x0);
                u64 v207 = At<u64>((void*)v206, 0x30);
                return ((u64 (*)(u64, u64, u64))v207)(t129, v201, v207);
            }
        }
    } else {
        return m370;
    }
}
