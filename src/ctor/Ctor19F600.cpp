// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710019F8F0(u64, void*, u32, u32) __asm__("Fn_710019F8F0");
void Fn_71001A0910(void*, void*, f32) __asm__("Fn_71001A0910");
u64 Fn_71001EC6DC(u64, void*, void*, u32) __asm__("Fn_71001EC6DC");

struct Obj19F600 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x70];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x90];
    u32 mUnk12C;  // 0x12C
};

u64 Init19F600(Obj19F600* self, u8* a1, f32 f0);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x710019F600
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
u64 Init19F600(Obj19F600* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0x1C];
    Fn_71001A0910(self, a1, f0);
    u32 v0 = self->mUnk98;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0xA8);
    u32 v5 = At<u32>((void*)v4, 0x10);
    if (!((u32)(v5 + 0x1u) == 0)) {
        self->mUnk12C = v5;
    }
    u64 v6 = At<u64>(a1, 0x6F0268);
    u64 v7 = At<u64>((void*)v6, 0x20);
    u64 m21;
    if (v7 == 0) {
        m21 = v4;
    } else {
        u64 v8 = At<u64>((void*)v7, 0x38);
        u64 r2 = Fn_710019F8F0(v4, (u8*)v8 + 0x3C, 0x1, 0xFFFFFFFF);
        u64 m18;
        if (r2 == 0) {
            m18 = r2;
        } else {
            u32 v9 = self->mUnk98;
            u64 t3 = (u64)((u64)v9 & 0x1FFFFull);
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
            u64 v10 = At<u64>((void*)t5, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            u64 r3 = ((u64 (*)(u64))v12)(v10);
            u64 v13 = At<u64>((void*)v10, 0xA8);
            u32 v14 = At<u32>((void*)v13, 0x10);
            if ((u32)(v14 + 0x1u) == 0) {
                f32 v15 = At<f32>(self, 0x130);
                f32 t6 = v15 + f0;
                At<f32>(self, 0x130) = t6;
            } else {
                u64 v16 = At<u64>((void*)v13, 0x0);
                u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x0);
                if ((u32)v17 == 0) {
                    f32 v18 = At<f32>(self, 0x130);
                    f32 t7 = v18 + f0;
                    At<f32>(self, 0x130) = t7;
                } else {
                    u64 v19 = At<u64>((void*)v16, 0x8);
                    u64 t8 = (u64)(v17 << 3);
                    u64 l0 = t8;
                    u64 l1 = v19;
                    for (;;) {
                        u64 v20 = At<u64>((void*)l1, 0x0);
                        u64 t9 = (u64)(v20 + 0x23624ull);
                        u32 v21 = At<u32>((void*)t9, 0x0);
                        if (v21 == v14) {
                            u64 t10 = (u64)((u8*)r2) + 0x23624ull;
                            u32 v22 = At<u32>((void*)t10, 0x0);
                            if (v14 != v22) {
                                u64 v23 = (u64)(s32)At<u32>((void*)t9, 0xC);
                                if ((u32)v23 == 0) {
                                    f32 v24 = At<f32>(self, 0x130);
                                    f32 t11 = v24 + f0;
                                    At<f32>(self, 0x130) = t11;
                                    break;
                                } else {
                                    u64 v25 = At<u64>((void*)t9, 0x14);
                                    u64 t12 = (u64)(v23 + (v23 << 4));
                                    u64 t13 = (u64)(t12 << 3);
                                    u64 l2 = t13;
                                    u64 l3 = (u64)((u64)v25 + 0x4B);
                                    for (;;) {
                                        u32 v26 = At<u32>((void*)l3, -0x3F);
                                        if (v26 != v22) {
                                            u64 t14 = (u64)(l2 - 0x88ull);
                                            if (l2 != 0x88ull) {
                                                u64 nl2 = t14;
                                                u64 nl3 = (u64)((u64)l3 + 0x88);
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                f32 v27 = At<f32>(self, 0x130);
                                                f32 t15 = v27 + f0;
                                                At<f32>(self, 0x130) = t15;
                                                break;
                                            }
                                        } else {
                                            u32 v28 = (u32)At<u8>((void*)l3, -0x1);
                                            if (v28 == 0) {
                                                At<u32>(self, 0x130) = 0x0;
                                                break;
                                            } else {
                                                u32 v29 = (u32)At<u8>((void*)l3, 0x0);
                                                if (v29 != 0) {
                                                    At<u32>(self, 0x130) = 0x0;
                                                    break;
                                                } else {
                                                    u64 t16 = (u64)(l2 - 0x88ull);
                                                    if (l2 != 0x88ull) {
                                                        u64 nl2 = t16;
                                                        u64 nl3 = (u64)((u64)l3 + 0x88);
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        f32 v30 = At<f32>(self, 0x130);
                                                        f32 t17 = v30 + f0;
                                                        At<f32>(self, 0x130) = t17;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    break;
                                }
                            } else {
                                At<u32>(self, 0x130) = 0x0;
                                break;
                            }
                        } else {
                            u64 t18 = (u64)(l0 - 0x8ull);
                            if (l0 != 0x8ull) {
                                u64 nl0 = t18;
                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                f32 v31 = At<f32>(self, 0x130);
                                f32 t19 = v31 + f0;
                                At<f32>(self, 0x130) = t19;
                                break;
                            }
                        }
                    }
                }
            }
            m18 = r3;
        }
        m21 = m18;
    }
    u64 v32 = self->mUnk20;
    u64 v33 = At<u64>((void*)v32, 0xD0);
    u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xC8);
    u64 m35;
    if ((u32)v34 == 0) {
        u64 t20 = (u64)(v33 + (v34 << 2));
        u64 m24;
        if (v33 != t20) {
            u64 v35 = At<u64>((void*)v32, 0xB0);
            u64 t21 = (u64)(v33 - v33);
            u64 t22 = (u64)(v35 + t21);
            m24 = t22;
        } else {
            m24 = (u64)(u64)G_71013CE3C0;
        }
        m35 = m24;
    } else {
        u64 t23 = (u64)(v34 << 2);
        u64 m28;
        u64 l4 = v33;
        u64 l5 = t23;
        for (;;) {
            u32 v36 = At<u32>((void*)l4, 0x0);
            if (v36 == 0x3F069BE4u) {
                u64 t24 = (u64)&((f32*)(v33))[v34];
                if ((u8*)l4 != (u8*)t24) {
                    u64 v37 = At<u64>((void*)v32, 0xB0);
                    u64 t25 = (u64)(l4 - v33);
                    u64 t26 = (u64)(v37 + t25);
                    m28 = t26;
                    break;
                } else {
                    m28 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u64 t27 = (u64)(l5 - 0x4ull);
                if (l5 != 0x4ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = t27;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m28 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m35 = m28;
    }
    u32 v38 = At<u32>((void*)m35, 0x0);
    u64 m47;
    if ((u32)(v38 + 0x1u) == 0) {
        At<u8>(loc4, 0x18) = 0x0;
        f32 v39 = At<f32>(self, 0x134);
        f32 t28 = v39 + f0;
        At<f32>(self, 0x134) = t28;
        m47 = m21;
    } else {
        u64 t29 = (u64)((u64)v38 & 0x1FFFFull);
        u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
        u64 v40 = At<u64>((void*)t31, 0x0);
        u64 m45;
        if (v40 == 0) {
            At<u8>(loc4, 0x18) = 0x0;
            f32 v41 = At<f32>(self, 0x134);
            f32 t32 = v41 + f0;
            At<f32>(self, 0x134) = t32;
            m45 = m21;
        } else {
            u32 v42 = At<u32>((void*)v40, 0x18);
            u64 m43;
            if (v42 != v38) {
                At<u8>(loc4, 0x18) = 0x0;
                f32 v43 = At<f32>(self, 0x134);
                f32 t33 = v43 + f0;
                At<f32>(self, 0x134) = t33;
                m43 = m21;
            } else {
                u32 v44 = (u32)At<u8>((void*)v40, 0x1C);
                u32 t34 = (u32)(v44 & 0x6u);
                u64 m41;
                if (t34 != 0x2u) {
                    At<u8>(loc4, 0x18) = 0x0;
                    f32 v45 = At<f32>(self, 0x134);
                    f32 t35 = v45 + f0;
                    At<f32>(self, 0x134) = t35;
                    m41 = m21;
                } else {
                    u64 v46 = At<u64>((void*)v40, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x18);
                    u64 r4 = ((u64 (*)(u64, f32))v47)(v40, JUNK_S(0));
                    u64 m39;
                    if ((u32)r4 != 0x3F069BE4u) {
                        At<u8>(loc4, 0x18) = 0x0;
                        f32 v48 = At<f32>(self, 0x134);
                        f32 t36 = v48 + f0;
                        At<f32>(self, 0x134) = t36;
                        m39 = r4;
                    } else {
                        u64 v49 = At<u64>((void*)v40, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x70);
                        new ((loc4 + 0x0)) Result(((Result (*)(u64, void*))v50)(v40, a1));
                        u64 v51 = At<u64>(a1, 0x6F02A0);
                        At<u8>(loc4, 0x18) = 0x1;
                        u64 r6 = Fn_71001EC6DC(v51, a1, (loc4 + 0x0), 0x0);
                        if ((((u32)r6 >> 0) & 1) != 0) {
                            At<u32>(self, 0x134) = 0x0;
                        } else {
                            f32 v52 = At<f32>(self, 0x134);
                            f32 t37 = v52 + f0;
                            At<f32>(self, 0x134) = t37;
                        }
                        m39 = r6;
                    }
                    m41 = m39;
                }
                m43 = m41;
            }
            m45 = m43;
        }
        m47 = m45;
    }
    f32 v53 = At<f32>(self, 0x118);
    f32 m55;
    if (v53 > 0.0f) {
        f32 t38 = v53 - f0;
        f32 t39 = 0.0f - t38;
        f32 t40 = (t39 >= 0.0f) ? 0.0f : t38;
        At<f32>(self, 0x118) = t40;
        u64 v54 = At<u64>(a1, 0x6F0268);
        u64 v55 = At<u64>((void*)v54, 0x768);
        u32 v56 = (u32)At<u8>((void*)v55, 0x0);
        if (!(v56 != 0)) {
            u32 v57 = (u32)At<u8>((void*)v55, 0x1);
            if (!(v57 != 0)) {
                u32 v58 = At<u32>((void*)v55, 0x10);
                if (!(v58 != 0)) {
                    u32 v59 = At<u32>((void*)v55, 0xB8);
                    if (!(v59 != 0)) {
                        At<u32>(self, 0x118) = 0x0;
                    }
                }
            }
        }
        m55 = t40;
    } else {
        m55 = v53;
    }
    return m47;
}
