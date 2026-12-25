// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710043C5F4[] __asm__("g_710043C5F4");
extern u8 G_7100BFF510[] __asm__("g_7100BFF510");
extern u8 G_7100F63D34[] __asm__("g_7100F63D34");
void Fn_710023C820(u64, void*, u32, u64, u64) __asm__("Fn_710023C820");
u64 Fn_71002BEEA8(u64, void*) __asm__("Fn_71002BEEA8");
void Fn_71002BF074(u64, void*) __asm__("Fn_71002BF074");
void Fn_71002CF338(void*, void*) __asm__("Fn_71002CF338");
f32 Fn_7100475E10(void*, u64, u64, f32, f32) __asm__("Fn_7100475E10");
void Fn_7100476164(u64, void*) __asm__("Fn_7100476164");
void Fn_7100476194(u64) __asm__("Fn_7100476194");
u64 Fn_7100476338(void*, void*, u64) __asm__("Fn_7100476338");
u64 Fn_71004F06F4(u64, void*) __asm__("Fn_71004F06F4");
void Fn_710058336C(u64, void*) __asm__("Fn_710058336C");
u64 Fn_CastEntity583324(u64) __asm__("_Z16CastEntity583324P10EntityBase");
u64 Fn_HandleOwner4760C0_ResolveLink(void*, void*) __asm__("_ZN17HandleOwner4760C011ResolveLinkEP11EntityWorld");

struct Obj475990 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x14];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x4];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x314];
    f32 mUnk3D4;  // 0x3D4
    u8 mPad3D8[0x21];
    u8 mUnk3F9;  // 0x3F9
    u8 mPad3FA[0x3];
    u8 mUnk3FD;  // 0x3FD
    u8 mUnk3FE;  // 0x3FE
    u8 mPad3FF[0x1];
    u32 mUnk400;  // 0x400
};

void Fn_7100475990(Obj475990* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100475990");

// 0x7100475990
void Fn_7100475990(Obj475990* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 == 0x2u) {
            u32 v0 = self->mUnkBC;  // warm 300
            self->mUnk3F9 = 0x0;  // warm 300
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0xB1A9ECEDu);  // warm 300
            if (ent0) {  // warm 300
                u64 v1 = (u64)ent0;
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_710043C5F4;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_7100476194(v1);
            }
            u32 v6 = self->mUnk9C;  // warm 300
            u64 m36;  // warm 300
            if ((u32)(v6 + 0x1u) == 0) {  // warm 300
                m36 = 0x0;
            } else {  // warm 300
                u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                u64 v7 = At<u64>((void*)t6, 0x0);
                u64 m33;
                if (v7 == 0) {
                    m33 = 0x0;
                } else {
                    u32 v8 = At<u32>((void*)v7, 0x18);
                    u64 m31;
                    if (v8 != v6) {
                        m31 = 0x0;
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                        u32 t7 = (u32)(v9 & 0x6u);
                        u64 m30;
                        if (t7 != 0x2u) {
                            m30 = 0x0;
                        } else {
                            m30 = v7;
                        }
                        m31 = m30;
                    }
                    m33 = m31;
                }
                m36 = m33;
            }
            u64 r2 = Fn_CastEntity583324(m36);  // warm 300
            At<void*>(frame, 0x0) = self;  // warm 300
            At<void*>(frame, 0x8) = G_7100BFF510;  // warm 300
            At<u64>(frame, 0x10) = 0x0;  // warm 300
            At<u64>(frame, 0x18) = 0x0;  // warm 300
            Fn_71002BF074(r2, (frame + 0x0));  // warm 300
            At<void*>(frame, 0x0) = self;  // warm 300
            At<void*>(frame, 0x8) = G_7100F63D34;  // warm 300
            At<u64>(frame, 0x10) = 0x0;  // warm 300
            At<u64>(frame, 0x18) = 0x0;  // warm 300
            Fn_71002BEEA8(r2, (frame + 0x0));  // warm 300
        } else {
            if (!((u32)a2 != 0)) {
                self->mUnk3FD = 0x0;
                self->mUnk3F9 = 0x1;
                u64 r5 = Fn_HandleOwner4760C0_ResolveLink(self, a1);
                if (r5 != 0) {
                    u64 r6 = Fn_7100476338(self, a1, r5);
                    if (!((((u32)r6 >> 0) & 1) != 0)) {
                        u32 v10 = self->mUnk400;  // warm 10
                        if (!((u32)(v10 + 0x1u) != 0)) {  // warm 10
                            u32 v11 = (u32)self->mUnk3FE;
                            if (!(v11 != 0)) {
                                Fn_71002CF338(self, a1);
                            }
                        }
                    }
                }
                u32 v12 = self->mUnkBC;
                if (!((u32)(v12 + 0x1u) == 0)) {
                    u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
                    u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                    u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                    u64 v13 = At<u64>((void*)t10, 0x0);
                    if (!(v13 == 0)) {
                        u32 v14 = At<u32>((void*)v13, 0x18);
                        if (!(v14 != v12)) {
                            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                            u32 t11 = (u32)(v15 & 0x6u);
                            if (!(t11 != 0x2u)) {
                                u64 v16 = At<u64>((void*)v13, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x10);
                                u64 r8 = ((u64 (*)(u64))v17)(v13);
                                if (!((u32)r8 != 0xB1A9ECEDu)) {
                                    At<void*>(frame, 0x0) = self;
                                    At<void*>(frame, 0x8) = G_710043C5F4;
                                    At<u64>(frame, 0x10) = 0x0;
                                    At<u64>(frame, 0x18) = 0x0;
                                    Fn_7100476164(v13, (frame + 0x0));
                                    Fn_710023C820(v13, a1, 0x0, JUNK_X(3), JUNK_X(4));
                                }
                            }
                        }
                    }
                }
                u32 v18 = self->mUnk9C;
                u64 m66;
                if ((u32)(v18 + 0x1u) == 0) {
                    m66 = 0x0;
                } else {
                    u64 t12 = (u64)((u64)v18 & 0x1FFFFull);
                    u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
                    u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                    u64 v19 = At<u64>((void*)t14, 0x0);
                    u64 m63;
                    if (v19 == 0) {
                        m63 = 0x0;
                    } else {
                        u32 v20 = At<u32>((void*)v19, 0x18);
                        u64 m61;
                        if (v20 != v18) {
                            m61 = 0x0;
                        } else {
                            u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                            u32 t15 = (u32)(v21 & 0x6u);
                            u64 m60;
                            if (t15 != 0x2u) {
                                m60 = 0x0;
                            } else {
                                m60 = v19;
                            }
                            m61 = m60;
                        }
                        m63 = m61;
                    }
                    m66 = m63;
                }
                u64 r11 = Fn_CastEntity583324(m66);
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100BFF510;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_710058336C(r11, (frame + 0x0));
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100F63D34;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_71004F06F4(r11, (frame + 0x0));
            }
        }
    } else {
        u32 v22 = self->mUnkB4;
        u64 t16 = (u64)((u64)v22 & 0x1FFFFull);
        u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
        u64 v23 = At<u64>((void*)t18, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x10);
        ((u64 (*)(u64))v25)(v23);
        u32 v26 = At<u32>((void*)v23, 0x38);
        if (!((u32)(v26 + 0x1u) == 0)) {
            u64 t19 = (u64)((u64)v26 & 0x1FFFFull);
            u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
            u64 v27 = At<u64>((void*)t21, 0x0);
            if (!(v27 == 0)) {
                u32 v28 = At<u32>((void*)v27, 0x18);
                if (!(v28 != v26)) {
                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                    u32 t22 = (u32)(v29 & 0x6u);
                    if (!(t22 != 0x2u)) {
                        u64 v30 = At<u64>((void*)v27, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x10);
                        u64 r15 = ((u64 (*)(u64))v31)(v27);
                        if (!((u32)r15 != 0xC0366DC7u)) {
                            u64 v32 = At<u64>((void*)v27, 0x48);
                            At<u32>((void*)v27, 0x1EC) = 0x0;
                            if (!(v32 == 0)) {
                                u32 v33 = (u32)At<u8>((void*)v27, 0x1C);
                                u32 t23 = (u32)(v33 & 0xF8u);
                                u64 v34 = At<u64>((void*)v32, 0x0);
                                u32 t24 = (u32)((t23 == 0xD8u) ? 1 : 0);
                                u64 v35 = At<u64>((void*)v34, 0x10);
                                ((u64 (*)(u64, void*, u64))v35)(v32, (u8*)v27 + 0x40, (u64)t24);
                            }
                            f32 v36 = At<f32>((void*)v27, 0x1E8);
                            if (!(!(v36 < 1.0f))) {
                                u64 v37 = self->mUnk20;
                                f32 r17 = Fn_7100475E10(a1, v27, v37, v36, 1.0f);
                                f32 v38 = self->mUnk3D4;
                                f32 t25 = v38 + f0;
                                f32 t26 = (r17 < 0.0f) ? t25 : 0.0f;
                                self->mUnk3D4 = t26;
                            }
                        }
                    }
                }
            }
        }
        u32 v39 = self->mUnkBC;
        if ((u32)(v39 + 0x1u) == 0) {
            f32 v40 = At<f32>(self, 0x3C8);
            f32 t27 = v40 + f0;
            At<f32>(self, 0x3C8) = t27;
        } else {
            u64 t28 = (u64)((u64)v39 & 0x1FFFFull);
            u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
            u64 v41 = At<u64>((void*)t30, 0x0);
            if (v41 == 0) {
                f32 v42 = At<f32>(self, 0x3C8);
                f32 t31 = v42 + f0;
                At<f32>(self, 0x3C8) = t31;
            } else {
                u32 v43 = At<u32>((void*)v41, 0x18);
                if (v43 != v39) {
                    f32 v44 = At<f32>(self, 0x3C8);
                    f32 t32 = v44 + f0;
                    At<f32>(self, 0x3C8) = t32;
                } else {
                    u32 v45 = (u32)At<u8>((void*)v41, 0x1C);
                    u32 t33 = (u32)(v45 & 0x6u);
                    if (t33 != 0x2u) {
                        f32 v46 = At<f32>(self, 0x3C8);
                        f32 t34 = v46 + f0;
                        At<f32>(self, 0x3C8) = t34;
                    } else {
                        u64 v47 = At<u64>((void*)v41, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x10);
                        u64 r18 = ((u64 (*)(u64, f32, f32))v48)(v41, JUNK_S(0), JUNK_S(1));
                        if ((u32)r18 != 0xB1A9ECEDu) {
                            f32 v49 = At<f32>(self, 0x3C8);
                            f32 t35 = v49 + f0;
                            At<f32>(self, 0x3C8) = t35;
                        } else {
                            u32 v50 = self->mUnk94;
                            u64 t36 = (u64)((u64)v50 & 0x1FFFFull);
                            u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
                            u64 v51 = At<u64>((void*)t38, 0x0);
                            u64 v52 = At<u64>((void*)v51, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x10);
                            ((u64 (*)(u64))v53)(v51);
                            u64 v54 = At<u64>((void*)v41, 0xD0);
                            if (v54 != 0) {
                                u32 v55 = At<u32>((void*)v51, 0x120);
                                u64 m129;
                                u64 l0 = v54;
                                u64 l1 = 0x0;
                                for (;;) {
                                    u32 v56 = At<u32>((void*)l0, 0x1C);
                                    u64 t39 = (u64)((v56 < v55) ? l1 : l0);
                                    u64 t40 = (u64)((v56 < v55) ? (u64)((u64)l0 + 0x8) : l0);
                                    u64 v57 = At<u64>((void*)t40, 0x0);
                                    if (v57 != 0) {
                                        u64 nl0 = v57;
                                        u64 nl1 = t39;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m129 = t39;
                                        break;
                                    }
                                }
                                if (m129 == 0) {
                                    f32 v58 = At<f32>(self, 0x3C8);
                                    f32 t41 = v58 + f0;
                                    At<f32>(self, 0x3C8) = t41;
                                } else {
                                    u32 v59 = At<u32>((void*)m129, 0x1C);
                                    if (v59 > v55) {
                                        f32 v60 = At<f32>(self, 0x3C8);
                                        f32 t42 = v60 + f0;
                                        At<f32>(self, 0x3C8) = t42;
                                    } else {
                                        f32 v61 = At<f32>((void*)m129, 0x20);
                                        if (!(v61 > 0.0f)) {
                                            f32 v62 = At<f32>(self, 0x3C8);
                                            f32 t43 = v62 + f0;
                                            At<f32>(self, 0x3C8) = t43;
                                        } else {
                                            At<u32>(self, 0x3C8) = 0x0;
                                        }
                                    }
                                }
                            } else {
                                f32 v63 = At<f32>(self, 0x3C8);
                                f32 t44 = v63 + f0;
                                At<f32>(self, 0x3C8) = t44;
                            }
                        }
                    }
                }
            }
        }
    }
}
