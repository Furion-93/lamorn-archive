// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 Fn_710046DAF4(void*) __asm__("Fn_710046DAF4");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_710056D5A0(void*, void*, f32, f32, f32) __asm__("Fn_710056D5A0");
void Fn_7100E9735C(void*, u64, void*, u64) __asm__("Fn_7100E9735C");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjE97504 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
};

void Fn_7100E97504(ObjE97504* self, u64 a1, u8* a2) __asm__("Fn_7100E97504");

// 0x7100E97504
void Fn_7100E97504(ObjE97504* self, u64 a1, u8* a2) {
    alignas(4) u8 loc3C[0x4];
    u32 v0 = At<u32>(a2, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    u64 m118;
    if (r0 == 0) {
        m118 = r0;
    } else {
        u64 v1 = self->mUnk28;
        u32 m13;
        if (v1 == 0) {
            m13 = 0x0;
        } else {
            u32 v2 = (u32)At<u8>((void*)v1, 0x60);
            u32 m6;
            if (v2 == 0) {
                m6 = 0x0;
            } else {
                u32 v3 = At<u32>(a2, 0x0);
                Fn_7100E9735C(self, a1, a2, (u64)v3);
                m6 = 0x1;
            }
            m13 = m6;
        }
        u64 v4 = At<u64>((void*)r0, 0x0);
        u64 v5 = At<u64>((void*)v4, 0xC8);
        u64 r2 = ((u64 (*)(u64))v5)(r0);
        f32 v6 = At<f32>((void*)r2, 0x30);
        f32 v7 = At<f32>((void*)r2, 0x34);
        f32 v8 = At<f32>(a2, 0x4C);
        f32 v9 = At<f32>(a2, 0x5C);
        f32 v10 = At<f32>(a2, 0x6C);
        f32 v11 = At<f32>((void*)r2, 0x18);
        f32 t0 = v11 - v6;
        f32 v12 = At<f32>((void*)r2, 0x1C);
        f32 v13 = At<f32>((void*)r2, 0x20);
        f32 t1 = v12 - v7;
        f32 v14 = At<f32>((void*)r2, 0x38);
        u64 v15 = self->mUnk10;
        u32 v16 = (u32)At<u8>((void*)r2, 0x78);
        f32 t2 = v13 - v14;
        f32 t3 = v9 * t1;
        f32 t4 = __builtin_elementwise_fma(t0, v8, t3);
        f32 t5 = __builtin_elementwise_fma(t2, v10, t4);
        void* m47;
        u32 m48;
        u32 m49;
        f32 m46;
        if (v16 == 0) {
            u32 v17 = (u32)At<u8>((void*)v15, 0x40);
            void* m24;
            u32 m25;
            u32 m26;
            f32 m23;
            if (v17 == 0) {
                m24 = (u8*)r2 + 0x4;
                m25 = v17;
                m26 = 0x1;
                m23 = t5;
            } else {
                u32 v18 = (u32)At<u8>((void*)v15, 0x42);
                f32 m20;
                if ((t5 > 0.0f) ? v18 != 0x0u : 0) {
                    m20 = t5;
                } else {
                    f32 m17;
                    if (t5 > 0.0f) {
                        m17 = 0.0f;
                    } else {
                        f32 v19 = At<f32>((void*)r2, 0x6C);
                        f32 v20 = At<f32>((void*)r2, 0x4);
                        f32 m14;
                        if (v19 <= v20) {
                            m14 = 0.0f;
                        } else {
                            m14 = t5;
                        }
                        m17 = m14;
                    }
                    m20 = m17;
                }
                self->mUnk20 = (u8)v16;
                m24 = (u8*)r2 + 0x70;
                m25 = 0x0;
                m26 = 0x0;
                m23 = m20;
            }
            m47 = m24;
            m48 = m25;
            m49 = m26;
            m46 = m23;
        } else {
            u32 v21 = (u32)At<u8>((void*)v15, 0x40);
            u32 v22 = (u32)At<u8>((void*)v15, 0x41);
            u32 v23 = (u32)self->mUnk20;
            u32 t6 = (u32)(((v22 != 0x0u) ? v23 != 0x0u : 1) ? 1 : 0);
            void* m41;
            u32 m42;
            u32 m43;
            f32 m40;
            if (v21 == 0) {
                m41 = (u8*)r2 + 0x4;
                m42 = t6;
                m43 = 0x1;
                m40 = t5;
            } else {
                u32 m37;
                f32 m36;
                if (t6 == 0) {
                    u32 v24 = (u32)At<u8>((void*)v15, 0x42);
                    f32 m33;
                    if ((t5 > 0.0f) ? v24 != 0x0u : 0) {
                        m33 = t5;
                    } else {
                        f32 m30;
                        if (t5 > 0.0f) {
                            m30 = 0.0f;
                        } else {
                            f32 v25 = At<f32>((void*)r2, 0x6C);
                            f32 v26 = At<f32>((void*)r2, 0x4);
                            f32 m27;
                            if (v25 <= v26) {
                                m27 = 0.0f;
                            } else {
                                m27 = t5;
                            }
                            m30 = m27;
                        }
                        m33 = m30;
                    }
                    m37 = 0x0;
                    m36 = m33;
                } else {
                    f32 v27 = At<f32>((void*)r2, 0x74);
                    m37 = 0x1;
                    m36 = v27;
                }
                self->mUnk20 = (u8)v16;
                m41 = (u8*)r2 + 0x70;
                m42 = m37;
                m43 = m37;
                m40 = m36;
            }
            m47 = m41;
            m48 = m42;
            m49 = m43;
            m46 = m40;
        }
        f32 v28 = At<f32>((void*)m47, 0x0);
        self->mUnk1C = v28;
        u32 v29 = (u32)At<u8>((void*)v15, 0x43);
        f32 m79;
        if (v29 == 0) {
            m79 = m46;
        } else {
            u32 v30 = (u32)At<u8>((void*)v15, 0x40);
            u32 t7 = (u32)((v30 != 0x0u) ? 1 : 0);
            u32 t8 = (u32)(t7 & ~ m48);
            f32 m71;
            if (((t8 >> 0) & 1) != 0) {
                m71 = m46;
            } else {
                f32 v31 = At<f32>((void*)v15, 0x3C);
                f32 v32 = G_71013BEF24;
                f32 t9 = v31 * v32;
                f32 r3 = Fn_FastCos66BB40(t9);
                f32 v33 = At<f32>((void*)r2, 0x18);
                f32 v34 = At<f32>((void*)r2, 0x1C);
                f32 t10 = r3 * r3;
                f32 t11 = t5 * t5;
                f32 t12 = v34 * v34;
                f32 t13 = __builtin_elementwise_fma(v33, v33, t12);
                f32 v35 = At<f32>((void*)r2, 0x20);
                f32 t14 = __builtin_elementwise_fma(v35, v35, t13);
                f32 t15 = t10 * t14;
                f32 m63;
                if (t11 >= t15) {
                    m63 = m46;
                } else {
                    u64 v36 = self->mUnk10;
                    At<u32>(loc3C, 0x0) = 0x0;
                    f32 v37 = At<f32>((void*)v36, 0x38);
                    u64 r4 = Fn_710056D5A0((u8*)v36 + 0x8, (loc3C + 0x0), v37, t11, v33);
                    f32 m55;
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        m55 = m46;
                    } else {
                        f32 v38 = At<f32>(loc3C, 0x0);
                        f32 v39 = self->mUnk18;
                        f32 t16 = v38 - v39;
                        f32 r5 = Fn_Vec3Length((u8*)r2 + 0x18);
                        f32 t17 = -(r5);
                        f32 t18 = (t16 >= 0.0f) ? r5 : t17;
                        f32 t19 = __builtin_fabsf(v38 - v39);
                        f32 t20 = -(t19);
                        f32 t21 = t20 - t18;
                        f32 t22 = (t21 >= 0.0f) ? t20 : t18;
                        f32 t23 = t22 - t19;
                        f32 t24 = (t23 >= 0.0f) ? t19 : t22;
                        m55 = t24;
                    }
                    m63 = m55;
                }
                m71 = m63;
            }
            m79 = m71;
        }
        u64 v40 = self->mUnk28;
        u32 t25 = (u32)(m49 ^ 0x1u);
        u32 t26 = (u32)((v40 != 0x0ull) ? t25 : 0x0u + 1);
        f32 m111;
        if (((t26 >> 0) & 1) != 0) {
            m111 = m79;
        } else {
            u32 v41 = (u32)At<u8>((void*)v40, 0x18);
            u32 t27 = (u32)((v41 != 0x0u) ? m13 : 0x0u + 1);
            f32 m103;
            if (((t27 >> 0) & 1) != 0) {
                m103 = m79;
            } else {
                f32 v42 = At<f32>((void*)v40, 0x24);
                f32 v43 = At<f32>((void*)v40, 0x28);
                f32 v44 = G_71013BEEAC;
                f32 t28 = __builtin_fabsf(v42 - v43);
                f32 m95;
                if (!(t28 < v44)) {
                    f32 t29 = v42 - v43;
                    f32 t30 = __builtin_fabsf(v42);
                    f32 t31 = __builtin_fabsf(v43);
                    f32 m87;
                    if (!(t30 < t31)) {
                        m87 = t29;
                    } else {
                        u64 v45 = self->mUnk10;
                        f32 r6 = Fn_710046DB10((u8*)v45 + 0x8);
                        u64 v46 = self->mUnk10;
                        f32 r7 = Fn_710046DAF4((u8*)v46 + 0x8);
                        f32 t32 = __builtin_fabsf(r6 - r7);
                        f32 t33 = m79 + t29;
                        f32 t34 = (!(t30 <= t32)) ? 0.0f : t33;
                        m87 = t34;
                    }
                    m95 = m87;
                } else {
                    m95 = m79;
                }
                m103 = m95;
            }
            m111 = m103;
        }
        u64 v47 = self->mUnk10;
        f32 r8 = Fn_710046DAF4((u8*)v47 + 0x8);
        f32 v48 = self->mUnk18;
        f32 t35 = m111 + v48;
        u64 v49 = self->mUnk10;
        f32 r9 = Fn_710046DB10((u8*)v49 + 0x8);
        f32 t36 = r8 - t35;
        f32 t37 = (t36 >= 0.0f) ? r8 : t35;
        f32 t38 = t37 - r9;
        f32 t39 = (t38 >= 0.0f) ? r9 : t37;
        self->mUnk18 = t39;
        m118 = 0x0;
    }
}
