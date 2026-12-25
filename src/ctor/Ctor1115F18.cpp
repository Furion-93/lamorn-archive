// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100557390(u64, void*) __asm__("Fn_7100557390");
void Fn_71006B7570(u64) __asm__("Fn_71006B7570");
u32 Fn_710092A368(void*, u64) __asm__("Fn_710092A368");
void Fn_SetSlot4D15E0(u64, void*, void*, s32, s32) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");

struct Obj1115F18 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x74];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u8 mPad94[0x14];
    u64 mUnkA8;  // 0xA8
};

u32 Init1115F18(Obj1115F18* self, u8* a1, u8* a2);

// 0x7101115F18
u32 Init1115F18(Obj1115F18* self, u8* a1, u8* a2) {
    alignas(8) u8 loc18[0x38];
    u32 v0 = self->mUnk8C;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x2D0F036Cu);
    if (!ent0) {
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u64 v6 = At<u64>((void*)m31, 0x58);
    if (!(v6 == 0)) {
        At<u64>((void*)m31, 0x58) = 0x0;
        Fn_71006B7570(v6);
    }
    At<u8>((void*)m31, 0xB8) = 0x0;
    u64 v7 = self->mUnk08;
    u32 v8 = At<u32>((void*)v7, 0x188);
    if (!((v8 != 0x3u) ? v8 == 0x6u : 1)) {
        u32 v9 = self->mUnk90;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v9, 0xA60A6693u);
        if (ent1) {
            u64 v10 = (u64)ent1;
            u32 v15 = At<u32>((void*)v10, 0xD8);
            if (!(v15 == 0x1u)) {
                At<u32>((void*)v10, 0xD8) = 0x1;
                At<u32>((void*)v10, 0xDC) = v15;
                At<u32>((void*)v10, 0x100) = 0xFFFFFFFF;
                Fn_7100557390(v10, a1);
            }
        }
    }
    u32 v16 = self->mUnk84;
    u64 m111;
    u64 m104;
    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v16, 0x21C57D2Bu);
    if (!ent2) {
        m104 = 0x0;  // cold
    } else {
        u64 m97;
        u64 m90;
        u64 m83;
        u64 v17 = (u64)ent2;
        m83 = v17;
        m90 = m83;
        m97 = m90;
        m104 = m97;
    }
    m111 = m104;
    u64 v22 = At<u64>(a1, 0x6F02B8);
    u64 m118;
    if (v22 == 0) {
        Fn_710017316C(a1);  // cold
        u64 v23 = At<u64>(a1, 0x6F02B8);  // cold
        m118 = v23;  // cold
    } else {
        m118 = v22;
    }
    At<u64>(loc18, 0x0) = m118;
    Fn_SetSlot4D15E0(m111, (loc18 + 0x0), a1, 0x1, 0x0);
    u64 v24 = self->mUnkA8;
    u64 v25 = At<u64>((void*)v24, 0x0);
    u64 v26 = At<u64>((void*)v25, 0x38);
    u64 r7 = ((u64 (*)(u64))v26)(v24);
    if ((u32)r7 == 0) {
        u32 v27 = self->mUnk84;
        u64 m145;
        u64 m147;
        if ((u32)(v27 + 0x1u) == 0) {
            m145 = r7;  // cold
            m147 = 0x0;  // cold
        } else {
            u64 t12 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t13 = (u64)((u64)(u64)a1 + (t12 << 4));
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v28 = At<u64>((void*)t14, 0x0);
            u64 m138;
            u64 m140;
            if (v28 == 0) {
                m138 = r7;  // cold
                m140 = 0x0;  // cold
            } else {
                u32 v29 = At<u32>((void*)v28, 0x18);
                u64 m131;
                u64 m133;
                if (v29 != v27) {
                    m131 = r7;  // cold
                    m133 = 0x0;  // cold
                } else {
                    u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                    u32 t15 = (u32)(v30 & 0x6u);
                    u64 m124;
                    u64 m126;
                    if (t15 != 0x2u) {
                        m124 = r7;  // cold
                        m126 = 0x0;  // cold
                    } else {
                        u64 v31 = At<u64>((void*)v28, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x10);
                        u64 r8 = ((u64 (*)(u64))v32)(v28);
                        u64 m119;
                        if ((u32)r8 != 0x21C57D2Bu) {
                            m119 = 0x0;  // cold
                        } else {
                            m119 = v28;
                        }
                        m124 = r8;
                        m126 = m119;
                    }
                    m131 = m124;
                    m133 = m126;
                }
                m138 = m131;
                m140 = m133;
            }
            m145 = m138;
            m147 = m140;
        }
        u64 v33 = At<u64>(a1, 0x6F02B8);
        if (v33 == 0) {
            return m145;
        } else {
            u32 v34 = At<u32>((void*)m147, 0x140);
            if ((u32)(v34 + 0x1u) == 0) {
                return m145;
            } else {
                u64 t16 = (u64)((u64)v34 & 0x7FFull);
                u64 t17 = (u64)&((u64*)(v33))[t16];
                u64 v35 = At<u64>((void*)t17, 0x10);
                if (v35 == 0) {
                    return m145;
                } else {
                    u32 v36 = At<u32>((void*)v35, 0x0);
                    if (v36 != v34) {
                        return m145;
                    } else {
                        f32 v37 = At<f32>((void*)v35, 0xE4);
                        f32 t18 = __builtin_fabsf(v37);
                        f32 v38 = At<f32>(G_71013BEE0C, 0);
                        f32 m151;
                        if (t18 < v38) {
                            f32 v39 = At<f32>((void*)v35, 0xE8);
                            f32 t19 = __builtin_fabsf(v39);
                            f32 m149;
                            if (!(t19 < v38)) {
                                At<u32>((void*)v35, 0xEC) = 0x0;
                                At<u64>((void*)v35, 0xE4) = 0x0;
                                u64 v40 = At<u64>((void*)v35, 0x18);
                                u64 t20 = (u64)(v40 | 0x4000ull);
                                At<u64>((void*)v35, 0x18) = t20;
                                m149 = t19;
                            } else {
                                f32 v41 = At<f32>((void*)v35, 0xEC);
                                f32 t21 = __builtin_fabsf(v41);
                                if (!(t21 < v38)) {
                                    At<u32>((void*)v35, 0xEC) = 0x0;
                                    At<u64>((void*)v35, 0xE4) = 0x0;
                                    u64 v42 = At<u64>((void*)v35, 0x18);
                                    u64 t22 = (u64)(v42 | 0x4000ull);
                                    At<u64>((void*)v35, 0x18) = t22;
                                }
                                m149 = t21;
                            }
                            m151 = m149;
                        } else {
                            At<u32>((void*)v35, 0xEC) = 0x0;
                            At<u64>((void*)v35, 0xE4) = 0x0;
                            u64 v43 = At<u64>((void*)v35, 0x18);
                            u64 t23 = (u64)(v43 | 0x4000ull);
                            At<u64>((void*)v35, 0x18) = t23;
                            m151 = t18;
                        }
                        if (v8 == 0x3u) {
                            return Fn_710092A368(self, v35);  // cold
                        } else {
                            u64 v44 = self->mUnk08;
                            u32 v45 = At<u32>((void*)v44, 0x188);
                            if (v45 == 0x2u) {
                                return Fn_710092A368(self, v35);  // cold
                            } else {
                                if (v45 == 0x5u) {
                                    return Fn_710092A368(self, v35);  // cold
                                } else {
                                    return m145;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v46 = At<u64>(a2, 0x788);
        u64 v47 = At<u64>(a2, 0x790);
        u64 v48 = At<u64>(a2, 0x798);
        u64 m186;
        if (v46 != 0) {
            u64 t24 = (u64)(v48 & 0x1ull);
            u64 t25 = (u64)(v46 + (u64)((s64)v48 >> 1));
            u64 m153;
            if (t24 == 0) {
                m153 = v47;
            } else {
                u64 v49 = At<u64>((void*)t25, 0x0);
                u64 t26 = (u64)((u8*)v49) + v47;
                u64 v50 = At<u64>((void*)t26, 0x0);
                m153 = v50;
            }
            u64 r12 = ((u64 (*)(u64))m153)(t25);
            u32 v51 = (u32)At<u8>((void*)r12, 0x54);
            u32 t27 = (u32)(v51 & 0xFCu);
            u32 t28 = (u32)(t27 | 0x1u);
            At<u8>((void*)r12, 0x54) = (u8)t28;
            m186 = r12;
        } else {
            u64 t29 = (u64)(v48 & 0x1ull);
            u64 t30 = (u64)(t29 | v47);
            u32 t31 = (u32)(((v48 != 0x0ull) ? t30 == 0x0ull : 1) ? 1 : 0);
            u64 m179;
            if (v47 != 0) {
                u64 t32 = (u64)(v46 + (u64)((s64)v48 >> 1));
                u64 m155;
                if (t29 == 0) {
                    m155 = v47;
                } else {
                    u64 v52 = At<u64>((void*)t32, 0x0);
                    u64 t33 = (u64)((u8*)v52) + v47;
                    u64 v53 = At<u64>((void*)t33, 0x0);
                    m155 = v53;
                }
                u64 r13 = ((u64 (*)(u64))m155)(t32);
                u32 v54 = (u32)At<u8>((void*)r13, 0x54);
                u32 t34 = (u32)(v54 & 0xFCu);
                u32 t35 = (u32)(t34 | 0x1u);
                At<u8>((void*)r13, 0x54) = (u8)t35;
                m179 = r13;
            } else {
                u64 m172;
                if (t31 == 0) {
                    u64 t36 = (u64)(v46 + (u64)((s64)v48 >> 1));
                    u64 m157;
                    if (t29 == 0) {
                        m157 = v47;
                    } else {
                        u64 v55 = At<u64>((void*)t36, 0x0);
                        u64 t37 = (u64)((u8*)v55) + v47;
                        u64 v56 = At<u64>((void*)t37, 0x0);
                        m157 = v56;
                    }
                    u64 r14 = ((u64 (*)(u64))m157)(t36);
                    u32 v57 = (u32)At<u8>((void*)r14, 0x54);
                    u32 t38 = (u32)(v57 & 0xFCu);
                    u32 t39 = (u32)(t38 | 0x1u);
                    At<u8>((void*)r14, 0x54) = (u8)t39;
                    m172 = r14;
                } else {
                    u64 v58 = At<u64>(a2, 0x7A0);
                    u64 m165;
                    if (v58 == 0) {
                        m165 = r7;
                    } else {
                        u64 t40 = (u64)(v46 + (u64)((s64)v48 >> 1));
                        u64 m159;
                        if (t29 == 0) {
                            m159 = v47;
                        } else {
                            u64 v59 = At<u64>((void*)t40, 0x0);
                            u64 t41 = (u64)((u8*)v59) + v47;
                            u64 v60 = At<u64>((void*)t41, 0x0);
                            m159 = v60;
                        }
                        u64 r15 = ((u64 (*)(u64))m159)(t40);
                        u32 v61 = (u32)At<u8>((void*)r15, 0x54);
                        u32 t42 = (u32)(v61 & 0xFCu);
                        u32 t43 = (u32)(t42 | 0x1u);
                        At<u8>((void*)r15, 0x54) = (u8)t43;
                        m165 = r15;
                    }
                    m172 = m165;
                }
                m179 = m172;
            }
            m186 = m179;
        }
        return m186;
    }
}
