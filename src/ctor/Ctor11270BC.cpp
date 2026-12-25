// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv 0 different, 100/99 % (TranslationMatrix gets the vector at frame + 0x18 / + 0x8, not 0); only "store
// order" notes: the result word -1 is stored after the first call. Breaks in both vector sums caught.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
u64 Fn_71005E4AFC(void*, u64, u64) __asm__("Fn_71005E4AFC");
u64 Fn_7101125C2C(void*) __asm__("Fn_7101125C2C");
u64 Fn_71011273F0(void*, void*, u64, void*) __asm__("Fn_71011273F0");
Floats2f Fn_Cross650E90(void*, void*, u64) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");

struct Obj11270BC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret11270BC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x30];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
};

Ret11270BC Fn_71011270BC(Obj11270BC* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71011270BC");

// 0x71011270BC
Ret11270BC Fn_71011270BC(Obj11270BC* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    Ret11270BC ret;
    ret.mUnk00 = 0xFFFFFFFF;
    u64 v0 = self->mUnk08;
    ret.mUnk34 = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x8);
    void* m8;
    u64 m6;
    if (v1 == 0) {
        m8 = a1;
        m6 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x6, 0x0);
        u64 v2 = (u64)(s32)At<u32>((void*)r0, 0x0);
        u64 m4;
        if ((u32)v2 == 0) {
            m4 = r0;
        } else {
            u64 v3 = At<u64>((void*)r0, 0x8);
            u64 t0 = (u64)&((Stride<16>*)(v3))[v2];
            u64 t1 = (u64)(v2 << 4);
            u64 m1;
            u64 l0 = v3;
            u64 l1 = t1;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                if (v4 == 0) {
                    u64 t2 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m1 = r0;
                        break;
                    }
                } else {
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    if (v5 != 0) {
                        u64 l2 = v5;
                        u64 l3 = l0;
                        for (;;) {
                        cont1:;
                            u64 v6 = At<u64>((void*)l2, 0x40);
                            if (v6 == 0) {
                                u64 l4 = l3;
                                for (;;) {
                                    if ((u64)((u64)l4 + 0x10) == t0) {
                                        goto brk1;
                                    } else {
                                        u64 v7 = At<u64>((void*)l4, 0x10);
                                        if (v7 == 0) {
                                            l4 = (u64)((u64)l4 + 0x10);
                                            continue;
                                        } else {
                                            u64 v8 = At<u64>((void*)v7, 0x10);
                                            if (v8 == 0) {
                                                l4 = (u64)((u64)l4 + 0x10);
                                                continue;
                                            } else {
                                                Fn_71011273F0(self, a1, l2, a3);
                                                u64 nl2 = v8;
                                                u64 nl3 = (u64)((u64)l4 + 0x10);
                                                l2 = nl2;
                                                l3 = nl3;
                                                goto cont1;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Fn_71011273F0(self, a1, l2, a3);
                                l2 = v6;
                                continue;
                            }
                        }
                        brk1:;
                        u64 r3 = Fn_71011273F0(self, a1, l2, a3);
                        m1 = r3;
                        break;
                    } else {
                        u64 t3 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = t3;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m1 = r0;
                            break;
                        }
                    }
                }
            }
            m4 = m1;
        }
        m8 = a1;
        m6 = m4;
    }
    u64 v9 = self->mUnk08;
    u32 v10 = (u32)At<u8>((void*)v9, 0x9);
    u64 m24;
    u64 m22;
    if (v10 == 0) {
        m24 = v9;
        m22 = m6;
    } else {
        u64 r4 = Fn_71005E4AFC((u8*)m8 + 0x38, 0x5, 0x0);
        u64 v11 = At<u64>((void*)r4, 0x8);
        At<u64>(frame, 0x18) = v11;
        u64 v12 = (u64)(s32)At<u32>((void*)r4, 0x0);
        u64 t4 = (u64)&((Stride<16>*)(v11))[v12];
        At<u64>(frame, 0x20) = t4;
        u64 m19;
        if ((u32)v12 == 0) {
            m19 = r4;
        } else {
            u64 t5 = (u64)(v12 << 4);
            u64 m16;
            u64 l5 = t5;
            u64 l6 = (u64)((u64)v11 + 0x10);
            for (;;) {
                u64 v13 = At<u64>((void*)l6, -0x10);
                if (v13 == 0) {
                    At<u64>(frame, 0x18) = l6;
                    u64 t6 = (u64)(l5 - 0x10ull);
                    if (l5 != 0x10ull) {
                        u64 nl5 = t6;
                        u64 nl6 = (u64)((u64)l6 + 0x10);
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m16 = r4;
                        break;
                    }
                } else {
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    if (v14 != 0) {
                        At<u64>(frame, 0x28) = v14;
                        At<void*>(frame, 0x30) = (u8*)v13 + 0x10;
                        At<u64>(frame, 0x38) = 0x0;
                        At<void*>(frame, 0x40) = (u8*)v13 + 0x10;
                        At<u8>(frame, 0x48) = 0x1;
                        u64 m13;
                        for (;;) {
                            u64 r5 = Fn_7101125C2C((frame + 0x18));
                            u64 r6 = Fn_71011273F0(self, m8, r5, a3);
                            u32 v15 = (u32)At<u8>(frame, 0x48);
                            if (v15 != 0) {
                                continue;
                            } else {
                                m13 = r6;
                                break;
                            }
                        }
                        m16 = m13;
                        break;
                    } else {
                        At<u64>(frame, 0x18) = l6;
                        u64 t7 = (u64)(l5 - 0x10ull);
                        if (l5 != 0x10ull) {
                            u64 nl5 = t7;
                            u64 nl6 = (u64)((u64)l6 + 0x10);
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m16 = r4;
                            break;
                        }
                    }
                }
            }
            m19 = m16;
        }
        u64 v16 = self->mUnk08;
        m24 = v16;
        m22 = m19;
    }
    u32 v17 = (u32)At<u8>((void*)m24, 0xA);
    if (!(v17 == 0)) {
        u64 v18 = (u64)(s32)At<u32>(a2, 0x50);
        if (!((u32)v18 == 0)) {
            u64 v19 = At<u64>(a2, 0x58);
            u64 t8 = (u64)(v18 << 2);
            u64 l7 = m22;
            u64 l8 = v19;
            u64 l9 = t8;
            for (;;) {
                u32 v20 = At<u32>((void*)l8, 0x0);
                u64 m28;
                if ((u32)(v20 + 0x1u) == 0) {
                    m28 = l7;
                } else {
                    u64 t9 = (u64)((u64)v20 & 0x1FFFFull);
                    u64 t11 = (u64)&((Elem10*)((u8*)m8 + 0x570160))[t9];
                    u64 v21 = At<u64>((void*)t11, 0x0);
                    u64 m27;
                    if (v21 == 0) {
                        m27 = l7;
                    } else {
                        u32 v22 = At<u32>((void*)v21, 0x18);
                        u64 m26;
                        if (v22 != v20) {
                            m26 = l7;
                        } else {
                            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                            u32 t12 = (u32)(v23 & 0x6u);
                            u64 m25;
                            if (t12 != 0x2u) {
                                m25 = l7;
                            } else {
                                u64 r7 = Fn_71011273F0(self, m8, v21, a3);
                                m25 = r7;
                            }
                            m26 = m25;
                        }
                        m27 = m26;
                    }
                    m28 = m27;
                }
                u64 t13 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl7 = m28;
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t13;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v24 = At<u32>(a3, 0x28);
    ret.mUnk00 = v24;
    if ((u32)(v24 + 0x1u) == 0) {
        u64 v25 = self->mUnk08;
        f32 v26 = At<f32>(a3, 0xC);
        f32 v27 = At<f32>(a3, 0x10);
        f32 v28 = At<f32>(a3, 0x14);
        f32 v29 = At<f32>(a3, 0x1C);
        f32 v30 = At<f32>(a3, 0x20);
        f32 t14 = v27 * v29;
        f32 v31 = At<f32>(a3, 0x18);
        f32 t15 = __builtin_elementwise_fma(v26, v31, t14);
        f32 v32 = At<f32>((void*)v25, 0x38);
        f32 t16 = __builtin_elementwise_fma(v28, v30, t15);
        void* m40;
        if (t16 >= v32) {
            f32 v33 = At<f32>((void*)v25, 0x40);
            f32 v34 = At<f32>(a3, 0x0);
            f32 v35 = At<f32>(a3, 0x4);
            f32 t17 = v31 * v33;
            f32 t18 = v29 * v33;
            f32 v36 = At<f32>(a3, 0x8);
            f32 t19 = v30 * v33;
            f32 t20 = v34 + t17;
            f32 t21 = t18 + v35;
            At<f32>(frame, 0x18) = t20;
            At<f32>(frame, 0x1C) = t21;
            f32 t22 = t19 + v36;
            At<f32>(frame, 0x20) = t22;
            m40 = frame + 0x18;
        } else {
            Floats2f r8 = Fn_Cross650E90((u8*)a3 + 0xC, (u8*)a3 + 0x18, 0x0);
            u64 v37 = self->mUnk08;
            f32 t23 = (r8.f1 >= 0.0f) ? 0.5f : -0.5f;
            f32 v38 = At<f32>((void*)v37, 0x34);
            f32 t24 = v38 * t23;
            f32 v39 = At<f32>(G_71013BEF24, 0);
            f32 t25 = t24 * v39;
            At<f32>(frame, 0x14) = t25;
            new ((frame + 0x18)) Result(Fn_71001EC44C((frame + 0x14)));
            Floats3f r10 = Fn_RotateVector((frame + 0x18), (u8*)a3 + 0xC);
            u64 v40 = self->mUnk08;
            f32 v41 = At<f32>((void*)v40, 0x40);
            f32 t26 = r10.f0 * v41;
            f32 t27 = r10.f1 * v41;
            f32 t28 = r10.f2 * v41;
            f32 v42 = At<f32>(a3, 0x0);
            f32 v43 = At<f32>(a3, 0x4);
            f32 t29 = v42 + t26;
            f32 t30 = t27 + v43;
            f32 v44 = At<f32>(a3, 0x8);
            At<f32>(frame, 0x8) = t29;
            At<f32>(frame, 0xC) = t30;
            f32 t31 = t28 + v44;
            At<f32>(frame, 0x10) = t31;
            m40 = frame + 0x8;
        }
        new ((u8*)&ret + 0x4) Result(Fn_TranslationMatrix(m40));
        ret.mUnk34 = 0x1;
    }
    return ret;
}
