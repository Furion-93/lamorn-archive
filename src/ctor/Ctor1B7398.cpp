// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj1B7398 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_71001B7398(Obj1B7398* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71001B7398");

// 0x71001B7398
void Fn_71001B7398(Obj1B7398* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    At<u32>(a2, 0x8) = 0x0;
    At<u64>(a2, 0x0) = 0x0;
    At<u32>(a3, 0x8) = 0x0;
    At<u64>(a3, 0x0) = 0x0;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    u64 m144;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (!ent0) {
        m144 = (u64)(u64)self;
    } else {
        u64 m136;
        u64 m128;
        u64 m120;
        u64 m112;
        u64 v7 = (u64)ent0;
        u64 r1 = 0x21C57D2Bu;
        u64 v14 = At<u64>(a1, 0x6F02B8);
        u64 m105;
        if (v14 == 0) {
            m105 = r1;
        } else {
            u32 v15 = At<u32>((void*)v7, 0x140);
            u64 m98;
            if ((u32)(v15 + 0x1u) == 0) {
                m98 = r1;
            } else {
                u64 t12 = (u64)((u64)v15 & 0x7FFull);
                u64 t13 = (u64)((u8*)v14 + 0x10) + (t12 << 3);
                u64 v16 = At<u64>((void*)t13, 0x0);
                u64 m91;
                if (v16 == 0) {
                    m91 = r1;
                } else {
                    u32 v17 = At<u32>((void*)v16, 0x0);
                    u64 m84;
                    if (v17 != v15) {
                        m84 = r1;
                    } else {
                        u32 v18 = At<u32>((void*)v16, 0x138);
                        u64 m77;
                        if ((u32)(v18 + 0x1u) == 0) {
                            m77 = r1;
                        } else {
                            u64 t14 = (u64)((u64)v18 & 0x7FFull);
                            u64 t15 = (u64)((u8*)v14 + 0x10) + (t14 << 3);
                            u64 v19 = At<u64>((void*)t15, 0x0);
                            u64 m70;
                            if (v19 == 0) {
                                m70 = r1;
                            } else {
                                u32 v20 = At<u32>((void*)v19, 0x0);
                                u64 m63;
                                if (v20 != v18) {
                                    m63 = r1;
                                } else {
                                    f32 v21 = At<f32>((void*)v19, 0x70);
                                    f32 v22 = At<f32>((void*)v19, 0x74);
                                    u64 v23 = At<u64>((void*)v0, 0x38);
                                    f32 v24 = At<f32>((void*)v19, 0x48);
                                    f32 v25 = At<f32>((void*)v19, 0x4C);
                                    f32 t16 = -(v21 * v24);
                                    f32 v26 = At<f32>((void*)v19, 0x68);
                                    f32 v27 = At<f32>((void*)v19, 0x6C);
                                    f32 t17 = v26 * v24;
                                    f32 v28 = At<f32>((void*)v19, 0x40);
                                    f32 v29 = At<f32>((void*)v19, 0x44);
                                    f32 t18 = __builtin_elementwise_fma(-(v29), v27, t16);
                                    f32 t19 = v26 * v29;
                                    f32 t20 = __builtin_elementwise_fma(-(v28), v27, t19);
                                    f32 t21 = __builtin_elementwise_fma(-(v28), v21, t17);
                                    f32 v30 = At<f32>((void*)v23, 0x44);
                                    f32 t22 = __builtin_elementwise_fma(-(v25), v22, t18);
                                    f32 t23 = __builtin_elementwise_fma(-(v24), v22, t20);
                                    f32 t24 = __builtin_elementwise_fma(-(v25), v27, t21);
                                    f32 t25 = __builtin_elementwise_fma(v28, v26, -(t22));
                                    f32 t26 = v26 * v25;
                                    f32 t27 = __builtin_elementwise_fma(-(v28), v22, t26);
                                    f32 t28 = __builtin_elementwise_fma(v21, v25, t23);
                                    f32 t29 = __builtin_elementwise_fma(v22, v29, t24);
                                    f64 v31 = At<f64>((void*)v19, 0x120);
                                    f64 v32 = At<f64>((void*)v19, 0x128);
                                    f32 t30 = __builtin_elementwise_fma(-(v29), v21, t27);
                                    f64 v33 = At<f64>((void*)v19, 0x38);
                                    f32 v34 = At<f32>((void*)v23, 0x3C);
                                    f32 v35 = At<f32>((void*)v23, 0x40);
                                    f32 t31 = __builtin_elementwise_fma(v27, v24, t30);
                                    f64 v36 = At<f64>((void*)v19, 0x28);
                                    f64 v37 = At<f64>((void*)v19, 0x30);
                                    f64 v38 = At<f64>((void*)v19, 0x130);
                                    f64 t32 = v37 - v32;
                                    f64 t33 = v36 - v31;
                                    f64 t34 = v33 - v38;
                                    f32 t35 = (f32)t32;
                                    f32 t36 = (f32)t33;
                                    f32 t37 = (f32)t34;
                                    f32 t38 = v35 - t35;
                                    f32 t39 = v34 - t36;
                                    f32 t40 = v30 - t37;
                                    f32 t41 = t29 * t38;
                                    f32 t42 = t28 * t38;
                                    f32 t43 = __builtin_elementwise_fma(t28, t39, t41);
                                    f32 t44 = t31 * t39;
                                    f32 t45 = __builtin_elementwise_fma(t25, t38, t44);
                                    f32 t46 = t29 * t40;
                                    f32 t47 = __builtin_elementwise_fma(t25, t39, t46);
                                    f32 t48 = __builtin_elementwise_fma(t25, t40, t42);
                                    f32 t49 = __builtin_elementwise_fma(t31, t40, t43);
                                    f32 t50 = __builtin_elementwise_fma(-(t40), t28, t45);
                                    f32 t51 = __builtin_elementwise_fma(-(t38), t31, t47);
                                    f32 t52 = __builtin_elementwise_fma(-(t39), t29, t48);
                                    f32 t53 = t29 * t49;
                                    f32 t54 = __builtin_elementwise_fma(t50, t25, t53);
                                    f32 t55 = t28 * t49;
                                    f32 t56 = __builtin_elementwise_fma(t51, t25, t55);
                                    f32 t57 = __builtin_elementwise_fma(-(t52), t28, t54);
                                    f32 t58 = __builtin_elementwise_fma(-(t50), t31, t56);
                                    f32 t59 = __builtin_elementwise_fma(t31, t51, t57);
                                    f32 t60 = t31 * t49;
                                    f32 t61 = __builtin_elementwise_fma(t52, t25, t60);
                                    f32 t62 = __builtin_elementwise_fma(t29, t52, t58);
                                    f32 t63 = __builtin_elementwise_fma(-(t51), t29, t61);
                                    f32 t64 = __builtin_elementwise_fma(t28, t50, t63);
                                    f64 v39 = At<f64>((void*)v19, 0x50);
                                    f64 v40 = At<f64>((void*)v19, 0x58);
                                    f32 t65 = t62 - t39;
                                    f32 t66 = t59 - t38;
                                    f64 t67 = v40 - v32;
                                    f64 t68 = v39 - v31;
                                    f64 v41 = At<f64>((void*)v19, 0x60);
                                    f32 t69 = (f32)t67;
                                    f32 t70 = t64 - t40;
                                    f64 t71 = v41 - v38;
                                    f32 t72 = (f32)t68;
                                    f32 t73 = t35 - t69;
                                    f32 t74 = (f32)t71;
                                    f32 t75 = t36 - t72;
                                    f32 t76 = t73 + t66;
                                    f32 t77 = t37 - t74;
                                    f32 t78 = t75 + t65;
                                    f32 t79 = t77 + t70;
                                    At<f32>(a2, 0x0) = t78;
                                    At<f32>(a2, 0x4) = t76;
                                    At<f32>(a2, 0x8) = t79;
                                    u32 v42 = At<u32>((void*)v19, 0x4);
                                    u64 m56;
                                    u64 m50;
                                    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v42, 0xB4361E7Bu);
                                    if (!ent1) {
                                        m50 = r1;
                                    } else {
                                        u64 m44;
                                        u64 m38;
                                        u64 m32;
                                        u64 v43 = (u64)ent1;
                                        u64 v48 = At<u64>(a1, 0x6F02B8);
                                        u64 m19;
                                        if (v48 == 0) {
                                            Fn_710017316C(a1);
                                            u64 v49 = At<u64>(a1, 0x6F02B8);
                                            m19 = v49;
                                        } else {
                                            m19 = v48;
                                        }
                                        f32 v50 = At<f32>((void*)m19, 0x0);
                                        f32 t84 = 1.0f / v50;
                                        f32 v51 = At<f32>(a2, 0x0);
                                        f32 v52 = At<f32>(a2, 0x4);
                                        f32 v53 = At<f32>(a2, 0x8);
                                        u64 v54 = At<u64>((void*)v43, 0x1C0);
                                        f32 t85 = t84 * v51;
                                        f32 t86 = t84 * v52;
                                        f32 t87 = t84 * v53;
                                        At<f32>(loc4, 0x0) = t85;
                                        At<f32>(loc4, 0x4) = t86;
                                        At<f32>(loc4, 0x8) = t87;
                                        u64 m26;
                                        if (v54 != 0) {
                                            u64 v55 = At<u64>((void*)v54, 0x0);
                                            u64 v56 = At<u64>((void*)v55, 0x18);
                                            Floats3f r4 = ((Floats3f (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32))v56)(v54, a1, v43, (loc4 + 0x0), t86, t87, t85, v52, v53);
                                            At<f32>(a3, 0x0) = r4.f0;
                                            At<f32>(a3, 0x4) = r4.f1;
                                            At<f32>(a3, 0x8) = r4.f2;
                                            m26 = 0x0;
                                        } else {
                                            u64 v57 = At<u64>((void*)v43, 0x30);
                                            u32 v58 = (u32)At<u8>((void*)v57, 0x140);
                                            if (v58 != 0) {
                                                At<f32>(a3, 0x0) = t85;
                                                At<f32>(a3, 0x8) = t87;
                                            }
                                            u32 v59 = (u32)At<u8>((void*)v57, 0x141);
                                            if (v59 != 0) {
                                                if (!(t86 > 0.0f)) {
                                                    u32 v60 = (u32)At<u8>((void*)v57, 0x142);
                                                    if (v60 != 0) {
                                                        if (!(!(t86 < 0.0f))) {
                                                            At<f32>(a3, 0x4) = t86;
                                                        }
                                                    }
                                                } else {
                                                    At<f32>(a3, 0x4) = t86;
                                                }
                                            } else {
                                                u32 v61 = (u32)At<u8>((void*)v57, 0x142);
                                                if (v61 != 0) {
                                                    if (!(!(t86 < 0.0f))) {
                                                        At<f32>(a3, 0x4) = t86;
                                                    }
                                                }
                                            }
                                            m26 = v54;
                                        }
                                        m32 = m26;
                                        m38 = m32;
                                        m44 = m38;
                                        m50 = m44;
                                    }
                                    m56 = m50;
                                    m63 = m56;
                                }
                                m70 = m63;
                            }
                            m77 = m70;
                        }
                        m84 = m77;
                    }
                    m91 = m84;
                }
                m98 = m91;
            }
            m105 = m98;
        }
        m112 = m105;
        m120 = m112;
        m128 = m120;
        m136 = m128;
        m144 = m136;
    }
}
