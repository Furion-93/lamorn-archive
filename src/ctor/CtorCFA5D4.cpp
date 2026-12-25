// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_71001ED608(u64, void*, void*, f32, f32) __asm__("Fn_71001ED608");

struct ObjCFA5D4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x64];
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x10];
    f32 mUnkA4;  // 0xA4
};

u64 Fn_7100CFA5D4(ObjCFA5D4* self, u8* a1, f32 f0) __asm__("Fn_7100CFA5D4");

// 0x7100CFA5D4
u64 Fn_7100CFA5D4(ObjCFA5D4* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0xE0);
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v4, 0x21C57D2Bu);
    if (!ent0) {
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v5 = (u64)ent0;
        m0 = v5;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u32 v10 = self->mUnk20;
    u64 m64;
    u64 m56;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v10, 0xBCEDD586u);
    if (!ent1) {
        m56 = 0x0;  // cold
    } else {
        u64 m48;
        u64 m40;
        u64 m33;
        u64 v11 = (u64)ent1;
        m33 = v11;
        m40 = m33;
        m48 = m40;
        m56 = m48;
    }
    m64 = m56;
    u32 v16 = At<u32>(a1, 0x6F0924);
    f32 m90;
    u32 m91;
    if (v16 == 0) {
        u32 v17 = At<u32>((void*)m31, 0x1C0);  // cold
        f32 m77;  // cold
        u32 m78;  // cold
        if (v17 != 0) {  // cold
            u64 v18 = At<u64>(a1, 0x6F02B8);  // cold
            f32 m75;  // cold
            u32 m76;  // cold
            if (v18 == 0) {  // cold
                f32 v19 = self->mUnkA4;  // cold
                f32 t11 = v19 + f0;  // cold
                m75 = t11;  // cold
                m76 = 0x0;  // cold
            } else {
                u32 v20 = At<u32>((void*)m31, 0x140);  // cold
                f32 m73;  // cold
                u32 m74;  // cold
                if ((u32)(v20 + 0x1u) == 0) {  // cold
                    f32 v21 = self->mUnkA4;  // cold
                    f32 t12 = v21 + f0;  // cold
                    m73 = t12;  // cold
                    m74 = 0x0;  // cold
                } else {
                    u64 t13 = (u64)((u64)v20 & 0x7FFull);  // cold
                    u64 t14 = (u64)&((u64*)(v18))[t13];  // cold
                    u64 v22 = At<u64>((void*)t14, 0x10);  // cold
                    f32 m70;  // cold
                    u32 m72;  // cold
                    if (v22 == 0) {  // cold
                        f32 v23 = self->mUnkA4;  // cold
                        f32 t15 = v23 + f0;  // cold
                        m70 = t15;  // cold
                        m72 = 0x0;  // cold
                    } else {
                        u32 v24 = At<u32>((void*)v22, 0x0);  // cold
                        f32 m68;  // cold
                        u32 m69;  // cold
                        if (v24 != v20) {  // cold
                            f32 v25 = self->mUnkA4;  // cold
                            f32 t16 = v25 + f0;  // cold
                            m68 = t16;  // cold
                            m69 = 0x0;  // cold
                        } else {
                            u32 v26 = At<u32>((void*)v22, 0x14C);  // cold
                            f32 v27 = self->mUnkA4;  // cold
                            f32 m66;  // cold
                            u32 m67;  // cold
                            if (v26 != 0x1u) {  // cold
                                f32 t17 = v27 + f0;  // cold
                                m66 = t17;  // cold
                                m67 = 0x0;  // cold
                            } else {
                                m66 = 0.0f;  // cold
                                m67 = 0x1;  // cold
                            }
                            m68 = m66;  // cold
                            m69 = m67;  // cold
                        }
                        m70 = m68;  // cold
                        m72 = m69;  // cold
                    }
                    m73 = m70;  // cold
                    m74 = m72;  // cold
                }
                m75 = m73;  // cold
                m76 = m74;  // cold
            }
            m77 = m75;  // cold
            m78 = m76;  // cold
        } else {
            m77 = 0.0f;  // cold
            m78 = 0x1;  // cold
        }
        m90 = m77;  // cold
        m91 = m78;  // cold
    } else {
        u64 v28 = At<u64>(a1, 0x6F02B8);
        f32 m88;
        u32 m89;
        if (v28 == 0) {
            f32 v29 = self->mUnkA4;  // cold
            f32 t18 = v29 + f0;  // cold
            m88 = t18;  // cold
            m89 = 0x0;  // cold
        } else {
            u32 v30 = At<u32>((void*)m31, 0x140);
            f32 m86;
            u32 m87;
            if ((u32)(v30 + 0x1u) == 0) {
                f32 v31 = self->mUnkA4;  // cold
                f32 t19 = v31 + f0;  // cold
                m86 = t19;  // cold
                m87 = 0x0;  // cold
            } else {
                u64 t20 = (u64)((u64)v30 & 0x7FFull);
                u64 t21 = (u64)&((u64*)(v28))[t20];
                u64 v32 = At<u64>((void*)t21, 0x10);
                f32 m83;
                u32 m85;
                if (v32 == 0) {
                    f32 v33 = self->mUnkA4;  // cold
                    f32 t22 = v33 + f0;  // cold
                    m83 = t22;  // cold
                    m85 = 0x0;  // cold
                } else {
                    u32 v34 = At<u32>((void*)v32, 0x0);
                    f32 m81;
                    u32 m82;
                    if (v34 != v30) {
                        f32 v35 = self->mUnkA4;  // cold
                        f32 t23 = v35 + f0;  // cold
                        m81 = t23;  // cold
                        m82 = 0x0;  // cold
                    } else {
                        u32 v36 = At<u32>((void*)v32, 0x14C);
                        f32 v37 = self->mUnkA4;
                        f32 m79;
                        u32 m80;
                        if (v36 != 0x1u) {
                            f32 t24 = v37 + f0;
                            m79 = t24;
                            m80 = 0x0;
                        } else {
                            m79 = 0.0f;
                            m80 = 0x1;
                        }
                        m81 = m79;
                        m82 = m80;
                    }
                    m83 = m81;
                    m85 = m82;
                }
                m86 = m83;
                m87 = m85;
            }
            m88 = m86;
            m89 = m87;
        }
        m90 = m88;
        m91 = m89;
    }
    self->mUnkA4 = m90;
    At<u8>((void*)m64, 0xF2) = (u8)m91;
    u64 v38 = At<u64>(a1, 0x6F02B8);
    f32 m127;
    if (v38 == 0) {
        m127 = m90;
    } else {
        u32 v39 = At<u32>((void*)m31, 0x140);
        f32 m121;
        if ((u32)(v39 + 0x1u) == 0) {
            m121 = m90;
        } else {
            u64 t25 = (u64)((u64)v39 & 0x7FFull);
            u64 t26 = (u64)&((u64*)(v38))[t25];
            u64 v40 = At<u64>((void*)t26, 0x10);
            f32 m115;
            if (v40 == 0) {
                m115 = m90;
            } else {
                u32 v41 = At<u32>((void*)v40, 0x0);
                f32 m110;
                if (v41 != v39) {
                    m110 = m90;
                } else {
                    f32 v42 = At<f32>((void*)v40, 0x84);
                    f32 v43 = At<f32>((void*)v40, 0x8C);
                    f32 v44 = self->mUnk88;
                    f32 v45 = self->mUnk8C;
                    f32 t27 = v44 - v42;
                    f32 v46 = self->mUnk90;
                    f32 v47 = At<f32>((void*)v40, 0x24);
                    f32 t28 = v46 - v43;
                    f32 t29 = t27 * v47;
                    f32 t30 = v45 * v47;
                    f32 v48 = At<f32>(G_71013BEE0C, 0);
                    f32 t31 = t28 * v47;
                    f32 t32 = __builtin_fabsf(t29);
                    f32 m104;
                    if (!(t32 < v48)) {
                        f32 v49 = At<f32>((void*)v40, 0x9C);
                        f32 v50 = At<f32>((void*)v40, 0xA0);
                        f32 t33 = t30 + v50;
                        f32 v51 = At<f32>((void*)v40, 0xA4);
                        u64 v52 = At<u64>((void*)v40, 0x18);
                        u64 t34 = (u64)(v52 | 0x100ull);
                        f32 t35 = t29 + v49;
                        f32 t36 = t31 + v51;
                        At<u64>((void*)v40, 0x18) = t34;
                        At<f32>((void*)v40, 0x9C) = t35;
                        At<f32>((void*)v40, 0xA0) = t33;
                        At<f32>((void*)v40, 0xA4) = t36;
                        m104 = t35;
                    } else {
                        f32 t37 = __builtin_fabsf(t30);
                        f32 m98;
                        if (!(t37 < v48)) {
                            f32 v53 = At<f32>((void*)v40, 0x9C);
                            f32 v54 = At<f32>((void*)v40, 0xA0);
                            f32 t38 = t30 + v54;
                            f32 v55 = At<f32>((void*)v40, 0xA4);
                            u64 v56 = At<u64>((void*)v40, 0x18);
                            u64 t39 = (u64)(v56 | 0x100ull);
                            f32 t40 = t29 + v53;
                            f32 t41 = t31 + v55;
                            At<u64>((void*)v40, 0x18) = t39;
                            At<f32>((void*)v40, 0x9C) = t40;
                            At<f32>((void*)v40, 0xA0) = t38;
                            At<f32>((void*)v40, 0xA4) = t41;
                            m98 = t40;
                        } else {
                            f32 t42 = __builtin_fabsf(t31);
                            f32 m92;
                            if (t42 < v48) {
                                m92 = t29;
                            } else {
                                f32 v57 = At<f32>((void*)v40, 0x9C);
                                f32 v58 = At<f32>((void*)v40, 0xA0);
                                f32 t43 = t30 + v58;
                                f32 v59 = At<f32>((void*)v40, 0xA4);
                                u64 v60 = At<u64>((void*)v40, 0x18);
                                u64 t44 = (u64)(v60 | 0x100ull);
                                f32 t45 = t29 + v57;
                                f32 t46 = t31 + v59;
                                At<u64>((void*)v40, 0x18) = t44;
                                At<f32>((void*)v40, 0x9C) = t45;
                                At<f32>((void*)v40, 0xA0) = t43;
                                At<f32>((void*)v40, 0xA4) = t46;
                                m92 = t45;
                            }
                            m98 = m92;
                        }
                        m104 = m98;
                    }
                    m110 = m104;
                }
                m115 = m110;
            }
            m121 = m115;
        }
        m127 = m121;
    }
    u32 v61 = self->mUnk18;
    u64 t47 = (u64)((u64)v61 & 0x1FFFFull);
    u64 t49 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t47];
    u64 v62 = At<u64>((void*)t49, 0x0);
    u64 v63 = At<u64>((void*)v62, 0x0);
    u64 v64 = At<u64>((void*)v63, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32))v64)(v62, m127, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    u32 v65 = At<u32>((void*)v62, 0xC8);
    u64 t50 = (u64)((u64)v65 & 0x1FFFFull);
    u64 t52 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t50];
    u64 v66 = At<u64>((void*)t52, 0x0);
    u64 v67 = At<u64>((void*)v66, 0x0);
    u64 v68 = At<u64>((void*)v67, 0x10);
    ((void (*)(u64))v68)(v66);
    u32 v69 = self->mUnk18;
    u64 t53 = (u64)((u64)v69 & 0x1FFFFull);
    u64 v70 = At<u64>((void*)v66, 0x2E8);
    u64 v71 = At<u64>((void*)v70, 0x0);
    u64 t55 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t53];
    u64 v72 = At<u64>((void*)t55, 0x0);
    u64 v73 = At<u64>((void*)v72, 0x0);
    u64 v74 = At<u64>((void*)v73, 0x10);
    ((void (*)(u64))v74)(v72);
    u32 v75 = At<u32>((void*)v72, 0xD8);
    u64 m164;
    u64 m156;
    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v75, 0x2C9D30Bu);
    if (!ent2) {
        m156 = 0x0;  // cold
    } else {
        u64 m148;
        u64 m140;
        u64 m133;
        u64 v76 = (u64)ent2;
        m133 = v76;
        m140 = m133;
        m148 = m140;
        m156 = m148;
    }
    m164 = m156;
    return Fn_71001ED608(v71, a1, (u8*)m164 + 0xEC, f0, f0);
}
