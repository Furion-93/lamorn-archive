// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));

struct Obj2270D8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

Floats4f Init2270D8(Obj2270D8* self, u8* a1);

// 0x71002270D8
Floats4f Init2270D8(Obj2270D8* self, u8* a1) {
    f32 v0 = self->mUnk04;
    f32 v1 = self->mUnk08;
    f32 v2 = At<f32>(G_71013BEF18, 0);
    f32 t0 = __builtin_fabsf(v0);
    void* m38;
    if (!(t0 < v2)) {
        f32 v3 = At<f32>(a1, 0x58);
        f32 v4 = At<f32>(a1, 0x5C);
        f32 v5 = At<f32>(a1, 0x50);
        f32 v6 = At<f32>(a1, 0x54);
        f32 t1 = v1 * v3;
        f32 v7 = self->mUnk0C;
        f32 t2 = __builtin_elementwise_fma(v0, v6, t1);
        f32 v8 = self->mUnk00;
        f32 t3 = v0 * v5;
        f32 t4 = __builtin_elementwise_fma(v8, v6, t3);
        f32 t5 = v1 * v5;
        f32 t6 = __builtin_elementwise_fma(v8, v3, t5);
        At<u8>(a1, 0x88) = 0x1;
        f32 t7 = __builtin_elementwise_fma(v7, v4, t2);
        f32 t8 = __builtin_elementwise_fma(v1, v4, t4);
        f32 t9 = __builtin_elementwise_fma(v7, v6, t6);
        f32 t10 = __builtin_elementwise_fma(v8, v5, -(t7));
        f32 t11 = v7 * v5;
        f32 t12 = __builtin_elementwise_fma(v8, v4, t11);
        f32 t13 = __builtin_elementwise_fma(-(v3), v7, t8);
        f32 t14 = __builtin_elementwise_fma(v0, v3, t12);
        f32 t15 = __builtin_elementwise_fma(-(v4), v0, t9);
        f32 t16 = __builtin_elementwise_fma(-(v6), v1, t14);
        At<f32>(a1, 0x50) = t10;
        At<f32>(a1, 0x54) = t13;
        At<f32>(a1, 0x58) = t15;
        At<f32>(a1, 0x5C) = t16;
        m38 = a1;
    } else {
        f32 t17 = __builtin_fabsf(v1);
        void* m28;
        if (!(t17 < v2)) {
            f32 v9 = At<f32>(a1, 0x58);
            f32 v10 = At<f32>(a1, 0x5C);
            f32 v11 = At<f32>(a1, 0x50);
            f32 v12 = At<f32>(a1, 0x54);
            f32 t18 = v1 * v9;
            f32 v13 = self->mUnk0C;
            f32 t19 = __builtin_elementwise_fma(v0, v12, t18);
            f32 v14 = self->mUnk00;
            f32 t20 = v0 * v11;
            f32 t21 = __builtin_elementwise_fma(v14, v12, t20);
            f32 t22 = v1 * v11;
            f32 t23 = __builtin_elementwise_fma(v14, v9, t22);
            At<u8>(a1, 0x88) = 0x1;
            f32 t24 = __builtin_elementwise_fma(v13, v10, t19);
            f32 t25 = __builtin_elementwise_fma(v1, v10, t21);
            f32 t26 = __builtin_elementwise_fma(v13, v12, t23);
            f32 t27 = __builtin_elementwise_fma(v14, v11, -(t24));
            f32 t28 = v13 * v11;
            f32 t29 = __builtin_elementwise_fma(v14, v10, t28);
            f32 t30 = __builtin_elementwise_fma(-(v9), v13, t25);
            f32 t31 = __builtin_elementwise_fma(v0, v9, t29);
            f32 t32 = __builtin_elementwise_fma(-(v10), v0, t26);
            f32 t33 = __builtin_elementwise_fma(-(v12), v1, t31);
            At<f32>(a1, 0x50) = t27;
            At<f32>(a1, 0x54) = t30;
            At<f32>(a1, 0x58) = t32;
            At<f32>(a1, 0x5C) = t33;
            m28 = a1;
        } else {
            f32 v15 = self->mUnk0C;
            f32 t34 = __builtin_fabsf(v15);
            void* m18;
            if (!(t34 < v2)) {
                f32 v16 = At<f32>(a1, 0x58);
                f32 v17 = At<f32>(a1, 0x5C);
                f32 v18 = At<f32>(a1, 0x50);
                f32 v19 = At<f32>(a1, 0x54);
                f32 t35 = v1 * v16;
                f32 v20 = self->mUnk0C;
                f32 t36 = __builtin_elementwise_fma(v0, v19, t35);
                f32 v21 = self->mUnk00;
                f32 t37 = v0 * v18;
                f32 t38 = __builtin_elementwise_fma(v21, v19, t37);
                f32 t39 = v1 * v18;
                f32 t40 = __builtin_elementwise_fma(v21, v16, t39);
                At<u8>(a1, 0x88) = 0x1;
                f32 t41 = __builtin_elementwise_fma(v20, v17, t36);
                f32 t42 = __builtin_elementwise_fma(v1, v17, t38);
                f32 t43 = __builtin_elementwise_fma(v20, v19, t40);
                f32 t44 = __builtin_elementwise_fma(v21, v18, -(t41));
                f32 t45 = v20 * v18;
                f32 t46 = __builtin_elementwise_fma(v21, v17, t45);
                f32 t47 = __builtin_elementwise_fma(-(v16), v20, t42);
                f32 t48 = __builtin_elementwise_fma(v0, v16, t46);
                f32 t49 = __builtin_elementwise_fma(-(v17), v0, t43);
                f32 t50 = __builtin_elementwise_fma(-(v19), v1, t48);
                At<f32>(a1, 0x50) = t44;
                At<f32>(a1, 0x54) = t47;
                At<f32>(a1, 0x58) = t49;
                At<f32>(a1, 0x5C) = t50;
                m18 = a1;
            } else {
                f32 v22 = self->mUnk00;
                f32 t51 = v22 + -1.0f;
                f32 t52 = __builtin_fabsf(t51);
                void* m8;
                if (t52 < v2) {
                    m8 = a1;
                } else {
                    f32 v23 = At<f32>(a1, 0x58);
                    f32 v24 = At<f32>(a1, 0x5C);
                    f32 v25 = At<f32>(a1, 0x50);
                    f32 v26 = At<f32>(a1, 0x54);
                    f32 t53 = v1 * v23;
                    f32 v27 = self->mUnk0C;
                    f32 t54 = __builtin_elementwise_fma(v0, v26, t53);
                    f32 v28 = self->mUnk00;
                    f32 t55 = v0 * v25;
                    f32 t56 = __builtin_elementwise_fma(v28, v26, t55);
                    f32 t57 = v1 * v25;
                    f32 t58 = __builtin_elementwise_fma(v28, v23, t57);
                    At<u8>(a1, 0x88) = 0x1;
                    f32 t59 = __builtin_elementwise_fma(v27, v24, t54);
                    f32 t60 = __builtin_elementwise_fma(v1, v24, t56);
                    f32 t61 = __builtin_elementwise_fma(v27, v26, t58);
                    f32 t62 = __builtin_elementwise_fma(v28, v25, -(t59));
                    f32 t63 = v27 * v25;
                    f32 t64 = __builtin_elementwise_fma(v28, v24, t63);
                    f32 t65 = __builtin_elementwise_fma(-(v23), v27, t60);
                    f32 t66 = __builtin_elementwise_fma(v0, v23, t64);
                    f32 t67 = __builtin_elementwise_fma(-(v24), v0, t61);
                    f32 t68 = __builtin_elementwise_fma(-(v26), v1, t66);
                    At<f32>(a1, 0x50) = t62;
                    At<f32>(a1, 0x54) = t65;
                    At<f32>(a1, 0x58) = t67;
                    At<f32>(a1, 0x5C) = t68;
                    m8 = a1;
                }
                m18 = m8;
            }
            m28 = m18;
        }
        m38 = m28;
    }
    f32 v29 = self->mUnk10;
    f32 v30 = self->mUnk14;
    f32 v31 = At<f32>(G_71013BEE0C, 0);
    f32 t69 = __builtin_fabsf(v29);
    f32 m56;
    if (!(t69 < v31)) {
        f32 v32 = At<f32>((void*)m38, 0x60);
        f32 v33 = At<f32>((void*)m38, 0x64);
        f32 v34 = self->mUnk18;
        At<u8>((void*)m38, 0x89) = 0x1;
        f32 t70 = v30 + v33;
        f32 v35 = At<f32>((void*)m38, 0x68);
        f32 t71 = v29 + v32;
        At<f32>((void*)m38, 0x60) = t71;
        At<f32>((void*)m38, 0x64) = t70;
        f32 t72 = v34 + v35;
        At<f32>((void*)m38, 0x68) = t72;
        m56 = v32;
    } else {
        f32 t73 = __builtin_fabsf(v30);
        f32 m49;
        if (t73 < v31) {
            f32 v36 = self->mUnk18;  // cold
            f32 t74 = __builtin_fabsf(v36);  // cold
            f32 m42;  // cold
            if (t74 < v31) {  // cold
                m42 = t74;  // cold
            } else {
                f32 v37 = At<f32>((void*)m38, 0x60);  // cold
                f32 v38 = At<f32>((void*)m38, 0x64);  // cold
                f32 v39 = self->mUnk18;  // cold
                At<u8>((void*)m38, 0x89) = 0x1;  // cold
                f32 t75 = v30 + v38;  // cold
                f32 v40 = At<f32>((void*)m38, 0x68);  // cold
                f32 t76 = v29 + v37;  // cold
                At<f32>((void*)m38, 0x60) = t76;  // cold
                At<f32>((void*)m38, 0x64) = t75;  // cold
                f32 t77 = v39 + v40;  // cold
                At<f32>((void*)m38, 0x68) = t77;  // cold
                m42 = v37;  // cold
            }
            m49 = m42;  // cold
        } else {
            f32 v41 = At<f32>((void*)m38, 0x60);
            f32 v42 = At<f32>((void*)m38, 0x64);
            f32 v43 = self->mUnk18;
            At<u8>((void*)m38, 0x89) = 0x1;
            f32 t78 = v30 + v42;
            f32 v44 = At<f32>((void*)m38, 0x68);
            f32 t79 = v29 + v41;
            At<f32>((void*)m38, 0x60) = t79;
            At<f32>((void*)m38, 0x64) = t78;
            f32 t80 = v43 + v44;
            At<f32>((void*)m38, 0x68) = t80;
            m49 = v41;
        }
        m56 = m49;
    }
    f32 v45 = self->mUnk1C;
    f32 t81 = __builtin_fabsf(v45);
    f32 m69;
    f32 m70;
    f32 m71;
    if (t81 < v31) {
        f32 v46 = self->mUnk20;  // cold
        f32 t82 = __builtin_fabsf(v46);  // cold
        f32 m65;  // cold
        f32 m66;  // cold
        f32 m67;  // cold
        if (!(t82 < v31)) {  // cold
            f32 v47 = At<f32>((void*)m38, 0x6C);  // cold
            f32 v48 = At<f32>((void*)m38, 0x70);  // cold
            f32 t83 = v45 + v47;  // cold
            f32 v49 = At<f32>((void*)m38, 0x74);  // cold
            At<f32>((void*)m38, 0x6C) = t83;  // cold
            f32 v50 = self->mUnk20;  // cold
            f32 t84 = v50 + v48;  // cold
            At<f32>((void*)m38, 0x70) = t84;  // cold
            f32 v51 = self->mUnk24;  // cold
            At<u8>((void*)m38, 0x8A) = 0x1;  // cold
            f32 t85 = v51 + v49;  // cold
            At<f32>((void*)m38, 0x74) = t85;  // cold
            m65 = t85;  // cold
            m66 = v49;  // cold
            m67 = v48;  // cold
        } else {
            f32 v52 = self->mUnk24;  // cold
            f32 t86 = __builtin_fabsf(v52);  // cold
            f32 m61;  // cold
            f32 m62;  // cold
            f32 m63;  // cold
            if (t86 < v31) {  // cold
                m61 = v31;  // cold
                m62 = v45;  // cold
                m63 = t86;  // cold
            } else {
                f32 v53 = At<f32>((void*)m38, 0x6C);  // cold
                f32 v54 = At<f32>((void*)m38, 0x70);  // cold
                f32 t87 = v45 + v53;  // cold
                f32 v55 = At<f32>((void*)m38, 0x74);  // cold
                At<f32>((void*)m38, 0x6C) = t87;  // cold
                f32 v56 = self->mUnk20;  // cold
                f32 t88 = v56 + v54;  // cold
                At<f32>((void*)m38, 0x70) = t88;  // cold
                f32 v57 = self->mUnk24;  // cold
                At<u8>((void*)m38, 0x8A) = 0x1;  // cold
                f32 t89 = v57 + v55;  // cold
                At<f32>((void*)m38, 0x74) = t89;  // cold
                m61 = t89;  // cold
                m62 = v55;  // cold
                m63 = v54;  // cold
            }
            m65 = m61;  // cold
            m66 = m62;  // cold
            m67 = m63;  // cold
        }
        m69 = m65;  // cold
        m70 = m66;  // cold
        m71 = m67;  // cold
    } else {
        f32 v58 = At<f32>((void*)m38, 0x6C);
        f32 v59 = At<f32>((void*)m38, 0x70);
        f32 t90 = v45 + v58;
        f32 v60 = At<f32>((void*)m38, 0x74);
        At<f32>((void*)m38, 0x6C) = t90;
        f32 v61 = self->mUnk20;
        f32 t91 = v61 + v59;
        At<f32>((void*)m38, 0x70) = t91;
        f32 v62 = self->mUnk24;
        At<u8>((void*)m38, 0x8A) = 0x1;
        f32 t92 = v62 + v60;
        At<f32>((void*)m38, 0x74) = t92;
        m69 = t92;
        m70 = v60;
        m71 = v59;
    }
    return {m69, m70, m71, m56};
}
