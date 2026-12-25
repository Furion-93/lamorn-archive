// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100257228(u64) __asm__("Fn_7100257228");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj255120 {
    u8 mData[1];
};

u32 Init255120(Obj255120* self);

// 0x7100255120
u32 Init255120(Obj255120* self) {
    alignas(4) u8 loc4[0xC];
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u32 m67;
    if (v1 == 0) {
        m67 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t1) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;  // cold
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xFB450C40u) {
                    u64 t5 = (u64)(v2 + (v3 << 2));
                    if (l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        u32 m65;
        u32 m63;
        EntityBase* ent0 = FindTypedEntity((EntityWorld*)self, v7, 0xFB450C40u);
        if (!ent0) {
            m63 = 0x0;
        } else {
            u32 m61;
            u32 m59;
            u32 m57;
            u32 m55;
            u64 v8 = (u64)ent0;
            u64 t13 = (u64)((u8*)v8) + 0x2309ull;
            u32 v15 = (u32)At<u8>((void*)t13, 0x0);
            u32 m53;
            if (v15 != 0) {
                u32 v16 = At<u32>((void*)v8, 0xB0);
                u32 m51;
                u32 m49;
                EntityBase* ent1 = FindLiveEntity((EntityWorld*)self, v16);
                if (!ent1) {
                    m49 = 0x0;
                } else {
                    u32 m47;
                    u32 m45;
                    u64 v17 = (u64)ent1;
                    u64 v20 = At<u64>((void*)v17, 0x20);
                    u32 m43;
                    if (v20 == 0) {
                        m43 = 0x0;
                    } else {
                        u64 v21 = At<u64>((void*)v20, 0xF0);
                        u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
                        u64 m26;
                        if ((u32)v22 == 0) {
                            u64 t18 = (u64)(v21 + (v22 << 2));
                            u64 m15;
                            if ((u8*)v21 == (u8*)t18) {
                                m15 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v23 = At<u64>((void*)v20, 0xB0);
                                u64 t19 = (u64)(v21 - v21);
                                u64 t20 = (u64)(v23 + t19);
                                m15 = t20;
                            }
                            m26 = m15;
                        } else {
                            u64 t21 = (u64)(v22 << 2);
                            u64 m19;
                            u64 l2 = v21;
                            u64 l3 = t21;
                            for (;;) {
                                u32 v24 = At<u32>((void*)l2, 0x0);
                                if (v24 == 0x21C57D2Bu) {
                                    u64 t22 = (u64)(v21 + (v22 << 2));
                                    if (l2 == t22) {
                                        m19 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v25 = At<u64>((void*)v20, 0xB0);
                                        u64 t23 = (u64)(l2 - v21);
                                        u64 t24 = (u64)(v25 + t23);
                                        m19 = t24;
                                        break;
                                    }
                                } else {
                                    u64 t25 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                        u64 nl3 = t25;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m19 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m26 = m19;
                        }
                        u32 v26 = At<u32>((void*)m26, 0x0);
                        u64 m36;
                        if ((u32)(v26 + 0x1u) == 0) {
                            m36 = 0x0;
                        } else {
                            u64 t26 = (u64)((u64)v26 & 0x1FFFFull);
                            u64 t28 = (u64)&((Elem10*)((u8*)self + 0x570160))[t26];
                            u64 v27 = At<u64>((void*)t28, 0x0);
                            u64 m33;
                            if (v27 == 0) {
                                m33 = 0x0;
                            } else {
                                u32 v28 = At<u32>((void*)v27, 0x18);
                                u64 m31;
                                if (v28 != v26) {
                                    m31 = 0x0;
                                } else {
                                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                    u32 t29 = (u32)(v29 & 0x6u);
                                    u64 m30;
                                    if (t29 != 0x2u) {
                                        m30 = 0x0;
                                    } else {
                                        m30 = v27;
                                    }
                                    m31 = m30;
                                }
                                m33 = m31;
                            }
                            u64 r2 = Fn_7100257228(m33);
                            m36 = r2;
                        }
                        u64 r3 = Fn_7100257270(m36);
                        u32 m41;
                        if (r3 == 0) {
                            m41 = 0x0;
                        } else {
                            u64 r4 = Fn_FindEntityRecord2571E4(r3, self);
                            u32 m39;
                            if (r4 == 0) {
                                m39 = 0x0;
                            } else {
                                f64 v30 = At<f64>((void*)r4, 0x28);
                                f64 v31 = At<f64>((void*)r4, 0x30);
                                f64 v32 = At<f64>((void*)r4, 0x120);
                                f64 v33 = At<f64>((void*)r4, 0x128);
                                f64 v34 = At<f64>((void*)r4, 0x50);
                                f64 v35 = At<f64>((void*)r4, 0x58);
                                f64 v36 = At<f64>((void*)r4, 0x38);
                                f64 t30 = v31 - v33;
                                f64 t31 = v35 - v33;
                                f64 v37 = At<f64>((void*)r4, 0x60);
                                f64 t32 = v30 - v32;
                                f64 t33 = v34 - v32;
                                f64 v38 = At<f64>((void*)r4, 0x130);
                                f32 t34 = (f32)t30;
                                f32 t35 = (f32)t31;
                                f64 t36 = v36 - v38;
                                f64 t37 = v37 - v38;
                                f32 t38 = (f32)t32;
                                f32 t39 = (f32)t33;
                                f32 t40 = t34 - t35;
                                f32 t41 = (f32)t36;
                                f32 t42 = (f32)t37;
                                f32 t43 = t38 - t39;
                                At<f32>(loc4, 0x0) = t43;
                                At<f32>(loc4, 0x4) = t40;
                                f32 t44 = t41 - t42;
                                At<f32>(loc4, 0x8) = t44;
                                f32 v39 = G_71013BEE0C;
                                u64 r5 = Fn_Vec3NearlyEqual((loc4 + 0x0), G_71013BFA7C, v39);
                                u32 m38;
                                if ((((u32)r5 >> 0) & 1) != 0) {
                                    m38 = 0x0;
                                } else {
                                    m38 = 0x1;
                                }
                                m39 = m38;
                            }
                            m41 = m39;
                        }
                        m43 = m41;
                    }
                    m45 = m43;
                    m47 = m45;
                    m49 = m47;
                }
                m51 = m49;
                m53 = m51;
            } else {
                m53 = 0x0;
            }
            m55 = m53;
            m57 = m55;
            m59 = m57;
            m61 = m59;
            m63 = m61;
        }
        m65 = m63;
        m67 = m65;
    }
    return m67;
}
