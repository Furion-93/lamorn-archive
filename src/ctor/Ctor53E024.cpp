// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE988 __asm__("g_71013BE988");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_710025333C(u64, void*) __asm__("Fn_710025333C");
u64 Fn_71002572C0(void*, u64, f32) __asm__("Fn_71002572C0");
u32 Fn_710053E444(void*, void*) __asm__("Fn_710053E444");
void Fn_710053E4E0(void*, void*) __asm__("Fn_710053E4E0");
u64 Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");

struct Obj53E024 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Init53E024(Obj53E024* self, u8* a1, f32 f0);

// 0x710053E024
u32 Init53E024(Obj53E024* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 v0 = G_71013BEE0C;
    f32 v1 = At<f32>(self, 0xC0);
    f32 t0 = __builtin_fabsf(v1);
    u64 m39;
    void* m41;
    if (t0 < v0) {
        f32 v2 = At<f32>(self, 0xC4);
        f32 t1 = __builtin_fabsf(v2);
        u64 m25;
        void* m27;
        if (!(t1 < v0)) {
            u64 v3 = self->mUnk20;
            u64 r0 = Fn_FindEntity53E2F0(v3, a1);
            u64 m8;
            void* m10;
            if (r0 == 0) {
                m8 = r0;
                m10 = a1;
            } else {
                u64 t2 = (u64)(a1) + 0x6F02B8ull;
                u64 v4 = At<u64>((void*)t2, 0x0);
                u64 m6;
                if (v4 == 0) {
                    m6 = r0;
                } else {
                    u32 v5 = At<u32>((void*)r0, 0x140);
                    u64 m4;
                    if ((u32)(v5 + 0x1u) == 0) {
                        m4 = r0;
                    } else {
                        u64 t3 = (u64)((u64)v5 & 0x7FFull);
                        u64 t4 = (u64)&((u64*)(v4))[t3];
                        u64 v6 = At<u64>((void*)t4, 0x10);
                        u64 m2;
                        if (v6 == 0) {
                            m2 = r0;
                        } else {
                            u32 v7 = At<u32>((void*)v6, 0x0);
                            u64 m0;
                            if (v7 != v5) {
                                m0 = r0;
                            } else {
                                u64 r1 = Fn_DirtyVecHolder53E3D4_SetVec((u8*)v6 + 0x10, (u8*)self + 0xC0);
                                At<u32>(self, 0xC8) = 0x0;
                                At<u64>(self, 0xC0) = 0x0;
                                m0 = r1;
                            }
                            m2 = m0;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                }
                m8 = m6;
                m10 = a1;
            }
            m25 = m8;
            m27 = m10;
        } else {
            f32 v8 = At<f32>(self, 0xC8);
            f32 t5 = __builtin_fabsf(v8);
            u64 m22;
            void* m24;
            if (t5 < v0) {
                m22 = (u64)(u64)self;
                m24 = a1;
            } else {
                u64 v9 = self->mUnk20;
                u64 r2 = Fn_FindEntity53E2F0(v9, a1);
                u64 m19;
                void* m21;
                if (r2 == 0) {
                    m19 = r2;
                    m21 = a1;
                } else {
                    u64 t6 = (u64)(a1) + 0x6F02B8ull;
                    u64 v10 = At<u64>((void*)t6, 0x0);
                    u64 m17;
                    if (v10 == 0) {
                        m17 = r2;
                    } else {
                        u32 v11 = At<u32>((void*)r2, 0x140);
                        u64 m15;
                        if ((u32)(v11 + 0x1u) == 0) {
                            m15 = r2;
                        } else {
                            u64 t7 = (u64)((u64)v11 & 0x7FFull);
                            u64 t8 = (u64)&((u64*)(v10))[t7];
                            u64 v12 = At<u64>((void*)t8, 0x10);
                            u64 m13;
                            if (v12 == 0) {
                                m13 = r2;
                            } else {
                                u32 v13 = At<u32>((void*)v12, 0x0);
                                u64 m11;
                                if (v13 != v11) {
                                    m11 = r2;
                                } else {
                                    u64 r3 = Fn_DirtyVecHolder53E3D4_SetVec((u8*)v12 + 0x10, (u8*)self + 0xC0);
                                    At<u32>(self, 0xC8) = 0x0;
                                    At<u64>(self, 0xC0) = 0x0;
                                    m11 = r3;
                                }
                                m13 = m11;
                            }
                            m15 = m13;
                        }
                        m17 = m15;
                    }
                    m19 = m17;
                    m21 = a1;
                }
                m22 = m19;
                m24 = m21;
            }
            m25 = m22;
            m27 = m24;
        }
        m39 = m25;
        m41 = m27;
    } else {
        u64 v14 = self->mUnk20;
        u64 r4 = Fn_FindEntity53E2F0(v14, a1);
        u64 m36;
        void* m38;
        if (r4 == 0) {
            m36 = r4;
            m38 = a1;
        } else {
            u64 t9 = (u64)(a1) + 0x6F02B8ull;
            u64 v15 = At<u64>((void*)t9, 0x0);
            u64 m34;
            if (v15 == 0) {
                m34 = r4;
            } else {
                u32 v16 = At<u32>((void*)r4, 0x140);
                u64 m32;
                if ((u32)(v16 + 0x1u) == 0) {
                    m32 = r4;
                } else {
                    u64 t10 = (u64)((u64)v16 & 0x7FFull);
                    u64 t11 = (u64)&((u64*)(v15))[t10];
                    u64 v17 = At<u64>((void*)t11, 0x10);
                    u64 m30;
                    if (v17 == 0) {
                        m30 = r4;
                    } else {
                        u32 v18 = At<u32>((void*)v17, 0x0);
                        u64 m28;
                        if (v18 != v16) {
                            m28 = r4;
                        } else {
                            u64 r5 = Fn_DirtyVecHolder53E3D4_SetVec((u8*)v17 + 0x10, (u8*)self + 0xC0);
                            At<u32>(self, 0xC8) = 0x0;
                            At<u64>(self, 0xC0) = 0x0;
                            m28 = r5;
                        }
                        m30 = m28;
                    }
                    m32 = m30;
                }
                m34 = m32;
            }
            m36 = m34;
            m38 = a1;
        }
        m39 = m36;
        m41 = m38;
    }
    u64 v19 = self->mUnk20;
    u64 v20 = At<u64>((void*)v19, 0xF0);
    u64 v21 = (u64)(s32)At<u32>((void*)v19, 0xE8);
    u64 m53;
    if ((u32)v21 == 0) {
        u64 t12 = (u64)&((f32*)(v20))[v21];
        u64 m42;
        if ((u8*)v20 == (u8*)t12) {
            m42 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v22 = At<u64>((void*)v19, 0xB0);
            u64 t13 = (u64)(v20 - v20);
            u64 t14 = (u64)(v22 + t13);
            m42 = t14;
        }
        m53 = m42;
    } else {
        u64 t15 = (u64)(v21 << 2);
        u64 m46;
        u64 l0 = v20;
        u64 l1 = t15;
        for (;;) {
            u32 v23 = At<u32>((void*)l0, 0x0);
            if (v23 == 0xAC126D56u) {
                u64 t16 = (u64)&((f32*)(v20))[v21];
                if ((u8*)l0 == (u8*)t16) {
                    m46 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v24 = At<u64>((void*)v19, 0xB0);
                    u64 t17 = (u64)(l0 - v20);
                    u64 t18 = (u64)(v24 + t17);
                    m46 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t19;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m46 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m53 = m46;
    }
    u32 v25 = At<u32>((void*)m53, 0x0);
    if ((u32)(v25 + 0x1u) == 0) {
        return m39;
    } else {
        u64 t20 = (u64)((u64)v25 & 0x1FFFFull);
        u64 t21 = (u64)((u64)(u64)m41 + (t20 << 4));
        u64 t22 = (u64)((u8*)t21) + 0x570160ull;
        u64 v26 = At<u64>((void*)t22, 0x0);
        if (v26 == 0) {
            return m39;
        } else {
            u32 v27 = At<u32>((void*)v26, 0x18);
            if (v27 != v25) {
                return m39;
            } else {
                u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                u32 t23 = (u32)(v28 & 0x6u);
                if (t23 != 0x2u) {
                    return m39;
                } else {
                    u64 v29 = At<u64>((void*)v26, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x10);
                    u64 r6 = ((u64 (*)(u64, f32))v30)(v26, JUNK_S(0));
                    if ((u32)r6 != 0xAC126D56u) {
                        return r6;
                    } else {
                        u64 v31 = At<u64>((void*)v26, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x10);
                        u64 r7 = ((u64 (*)(u64))v32)(v26);
                        if ((u32)r7 != 0xAC126D56u) {
                            return r7;
                        } else {
                            u32 v33 = At<u32>((void*)v26, 0x138);
                            if ((s32)v33 < (s32)0x1u) {
                                return Fn_710053E444(self, m41);
                            } else {
                                f32 r9 = Fn_710025333C(v26, m41);
                                if (!(r9 > 0.0f)) {
                                    return Fn_710053E444(self, m41);
                                } else {
                                    Fn_710053E4E0(self, m41);
                                    u64 v34 = self->mUnk20;
                                    u64 r12 = Fn_FindEntity53E2F0(v34, m41);
                                    if (!(r12 == 0)) {
                                        u64 t24 = (u64)((u8*)m41) + 0x6F02B8ull;
                                        u64 v35 = At<u64>((void*)t24, 0x0);
                                        if (!(v35 == 0)) {
                                            u32 v36 = At<u32>((void*)r12, 0x140);
                                            if (!((u32)(v36 + 0x1u) == 0)) {
                                                u64 t25 = (u64)((u64)v36 & 0x7FFull);
                                                u64 t26 = (u64)&((u64*)(v35))[t25];
                                                u64 v37 = At<u64>((void*)t26, 0x10);
                                                if (!(v37 == 0)) {
                                                    u32 v38 = At<u32>((void*)v37, 0x0);
                                                    if (!(v38 != v36)) {
                                                        u64 v39 = At<u64>((void*)v37, 0x84);
                                                        At<u64>(frame, 0x0) = v39;
                                                        u32 v40 = At<u32>((void*)v37, 0x8C);
                                                        f32 v41 = At<f32>(frame, 0x0);
                                                        f32 v42 = At<f32>(frame, 0x4);
                                                        At<u32>(frame, 0x8) = v40;
                                                        f32 v43 = G_71013BE988;
                                                        f32 t27 = v41 * v43;
                                                        f32 t28 = v42 * v43;
                                                        f32 v44 = At<f32>(frame, 0x8);
                                                        f32 t29 = v44 * v43;
                                                        f32 t30 = __builtin_fabsf(t27);
                                                        At<f32>(frame, 0x0) = t27;
                                                        At<f32>(frame, 0x4) = t28;
                                                        At<f32>(frame, 0x8) = t29;
                                                        if (!(!(t30 < v0))) {
                                                            f32 t31 = __builtin_fabsf(t28);
                                                            if (!(!(t31 < v0))) {
                                                                f32 t32 = __builtin_fabsf(t29);
                                                                if (t32 < v0) {
                                                                    At<u32>(frame, 0x8) = 0x0;
                                                                    At<u64>(frame, 0x0) = 0x0;
                                                                }
                                                            }
                                                        }
                                                        Fn_DirtyVecHolder53E3D4_SetVec((u8*)v37 + 0x10, (frame + 0x0));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    u64 v45 = self->mUnk20;
                                    u64 r14 = Fn_71002572C0(m41, v45, f0);
                                    return r14;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
